/*
 * XREFs of BiGetRegistryValue
 * Callers:
 *     BcdGetElementDataWithFlags
 *     BiGetObjectDescription
 *     BiGetSavedBootEntry
 *     BiIsPortableWorkspaceBoot
 *     BiIsSystemStore
 *     BiIsSystemStoreCandidate
 *     BiIsWinPEBoot
 *     BiMarkTreatAsSystemStore
 *     BiUnloadHiveByHandle
 *     BiUpdateBcdObject
 *     BiWasFirmwareModified
 * Callees:
 *     BiLogMessage
 *     BiOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall BiGetRegistryValue(
        unsigned __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        _QWORD *a5,
        ULONG *a6)
{
  const WCHAR *v7; // rax
  unsigned int i; // r12d
  _DWORD *Pool2; // r14
  int v11; // ebx
  HANDLE v12; // rsi
  PVOID v13; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+34h] [rbp-64h]
  ULONG v17; // [rsp+38h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF

  v7 = a2;
  v17 = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  for ( i = 0; ; ++i )
  {
    Pool2 = 0LL;
    KeyHandle = 0LL;
    *a5 = 0LL;
    *a6 = 0;
    RtlInitUnicodeString(&DestinationString, v7);
    a1 &= ~2uLL;
    if ( a3 )
    {
      v11 = BiOpenKey(a1, a3, 0x20019u, &KeyHandle);
      v16 = v11;
      v12 = KeyHandle;
      if ( v11 < 0 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v12 = (HANDLE)a1;
    }
    v11 = ZwQueryValueKey(v12, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v16 = v11;
    if ( v11 == -1073741789 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, ResultLength, 'KDCB');
      if ( !Pool2 )
      {
        goto LABEL_18;
      }
      v11 = ZwQueryValueKey(v12, &DestinationString, KeyValuePartialInformation, Pool2, ResultLength, &v17);
      v16 = v11;
      if ( v11 >= 0 )
      {
        if ( Pool2[1] == a4 )
        {
          ResultLength -= 12;
          v13 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, ResultLength, 'KDCB');
          *a5 = v13;
          if ( v13 )
          {
            memmove(v13, Pool2 + 3, ResultLength);
            *a6 = ResultLength;
            v11 = 0;
          }
          else
          {
LABEL_18:
            v11 = -1073741670;
          }
        }
        else
        {
          BiLogMessage(4LL, (__int64)L"Unexpected type for BCD element. Expected type: 0x%x Actual type: 0x%x", a4);
          v11 = -1073741788;
        }
        v16 = v11;
      }
    }
LABEL_11:
    if ( v12 != (HANDLE)a1 && v12 )
    {
      ZwClose(v12);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KDCB');
    }
    if ( v11 != -1073741443 )
    {
      break;
    }
    __debugbreak();
    if ( i >= 5 )
    {
      break;
    }
    v7 = a2;
  }
  return (unsigned int)v11;
}

/*
 * XREFs of SepRmFetchGlobalSacl
 * Callers:
 *     SepRmGlobalSaclSetWrkr
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCbCopyW
 *     RtlStringCchCatNW
 *     SepRegOpenKey
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall SepRmFetchGlobalSacl(STRSAFE_PCNZWCH *a1, ULONG *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  SIZE_T v7; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v9; // rdi
  NTSTATUS v10; // ebx
  char *v11; // rsi
  PVOID v12; // rax
  ULONG ResultLength; // [rsp+60h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+48h] BYREF

  v3 = *(unsigned __int16 *)a1;
  KeyHandle = 0LL;
  ResultLength = 0;
  v7 = v3 + 98;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'lcSG');
  v9 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_2;
  }
  if ( RtlStringCbCopyW(Pool2, v7, L"\\Registry\\Machine\\SECURITY\\Policy\\GlobalSaclName") >= 0 )
  {
    RtlStringCchCatNW(v9, v7 >> 1, a1[1], (unsigned __int64)*(unsigned __int16 *)a1 >> 1);
  }
  v10 = SepRegOpenKey(v9, 0x201u, &KeyHandle);
  if ( v10 >= 0 )
  {
    v10 = ZwQueryValueKey(KeyHandle, &DefaultKey, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( ((int)(v10 + 0x80000000) < 0 || v10 == STATUS_BUFFER_TOO_SMALL) && ResultLength <= 0x1000B )
    {
      if ( ResultLength > 0xC )
      {
        v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'lcSG');
        if ( !v11 )
        {
LABEL_2:
          v10 = STATUS_NO_MEMORY;
          goto LABEL_17;
        }
        v10 = ZwQueryValueKey(KeyHandle, &DefaultKey, KeyValuePartialInformation, v11, ResultLength, &ResultLength);
        if ( v10 >= 0 )
        {
          ResultLength -= 12;
          v12 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'lcSG');
          *a3 = v12;
          if ( v12 )
          {
            memmove(v12, v11 + 12, ResultLength);
            *a2 = ResultLength;
          }
          else
          {
            v10 = STATUS_NO_MEMORY;
          }
        }
        ExFreePoolWithTag(v11, 0);
      }
      else
      {
        v10 = 0;
        *a2 = 0;
        *a3 = 0LL;
      }
    }
  }
LABEL_17:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)v10;
}

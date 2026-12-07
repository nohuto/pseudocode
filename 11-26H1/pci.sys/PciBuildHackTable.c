/*
 * XREFs of PciBuildHackTable
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     PciOpenKey
 *     PciStringToUSHORT
 */

__int64 __fastcall PciBuildHackTable(void *a1)
{
  void *v1; // r14
  __int16 *v2; // rdi
  ULONG v3; // r15d
  NTSTATUS v4; // ebx
  PVOID Pool2; // rax
  _WORD *v6; // rsi
  ULONG i; // r12d
  NTSTATUS v8; // eax
  __int64 result; // rax
  __int64 v10; // r13
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rax
  char v15; // al
  __int16 v16[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-4Ch] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  _OWORD KeyInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+68h] [rbp-18h]

  v16[0] = 0;
  ResultLength = 0;
  PciHackTable = 0LL;
  KeyHandle = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v1 = 0LL;
  v2 = 0LL;
  v3 = 0;
  v21 = 0LL;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v19) )
  {
    v4 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v4 < 0 )
    {
LABEL_13:
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
      }
      if ( v2 )
      {
        ExFreePoolWithTag(v2, 'BicP');
      }
      if ( v1 )
      {
        ExFreePoolWithTag(v1, 'BicP');
      }
      return (unsigned int)v4;
    }
    v3 = v21;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (v3 + 1), 'BicP');
  v1 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_5;
  }
  v6 = Pool2;
  if ( !v3 )
  {
    goto LABEL_39;
  }
  v2 = (__int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x44uLL, 'BicP');
  if ( !v2 )
  {
LABEL_5:
    v4 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_13;
  }
  for ( i = 0; i < v3; ++i )
  {
    v8 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v2, 0x44u, &ResultLength);
    v4 = v8;
    if ( v8 >= 0 )
    {
      if ( *((_DWORD *)v2 + 1) == 3 && *((_DWORD *)v2 + 3) == 8 )
      {
        v10 = *(_QWORD *)((char *)v2 + *((unsigned int *)v2 + 2));
        v11 = *((unsigned int *)v2 + 4);
        if ( (_DWORD)v11 == 16 || (unsigned int)v11 <= 0x24 && (v12 = 0x1100100000LL, _bittest64(&v12, v11)) )
        {
          if ( PciStringToUSHORT(v2 + 10, v6) && PciStringToUSHORT(v2 + 14, v6 + 1) )
          {
            v13 = *((_DWORD *)v2 + 4);
            if ( v13 == 32 || v13 == 36 )
            {
              if ( !PciStringToUSHORT(v2 + 18, v6 + 2) || !PciStringToUSHORT(v2 + 22, v6 + 3) )
              {
                continue;
              }
              *((_BYTE *)v6 + 17) |= 1u;
            }
            v14 = *((unsigned int *)v2 + 4);
            if ( (_DWORD)v14 == 20 || (_DWORD)v14 == 36 )
            {
              if ( !PciStringToUSHORT(&v2[(v14 >> 1) + 6], v16) )
              {
                continue;
              }
              v15 = v16[0];
              *((_BYTE *)v6 + 17) |= 2u;
              *((_BYTE *)v6 + 16) = v15;
            }
            *((_QWORD *)v6 + 1) = v10;
            v6 += 12;
          }
        }
      }
    }
    else if ( v8 != STATUS_BUFFER_OVERFLOW && v8 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_13;
    }
  }
  ExFreePoolWithTag(v2, 'BicP');
LABEL_39:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  *v6 = -1;
  result = 0LL;
  PciHackTable = v1;
  return result;
}

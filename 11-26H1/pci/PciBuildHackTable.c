/*
 * XREFs of PciBuildHackTable @ 0x1400AFA64
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 *     PciStringToUSHORT @ 0x1400AE298 (PciStringToUSHORT.c)
 */

__int64 __fastcall PciBuildHackTable(void *a1)
{
  _DEVOBJ_EXTENSION *v1; // r14
  __int64 v2; // rdi
  ULONG v3; // r15d
  NTSTATUS v4; // ebx
  __int64 Pool2; // rax
  __int64 v6; // rsi
  ULONG i; // r12d
  NTSTATUS v8; // eax
  __int64 result; // rax
  __int64 v10; // r13
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rax
  char v15; // al
  _WORD v16[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-4Ch] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  _OWORD KeyInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+68h] [rbp-18h]

  v16[0] = 0;
  ResultLength = 0;
  WPP_MAIN_CB.DeviceObjectExtension = 0LL;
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
        ZwClose(KeyHandle);
      if ( v2 )
        ExFreePoolWithTag((PVOID)v2, 0x42696350u);
      if ( v1 )
        ExFreePoolWithTag(v1, 0x42696350u);
      return (unsigned int)v4;
    }
    v3 = v21;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL * (v3 + 1), 1114202960LL);
  v1 = (_DEVOBJ_EXTENSION *)Pool2;
  if ( !Pool2 )
    goto LABEL_5;
  v6 = Pool2;
  if ( !v3 )
    goto LABEL_39;
  v2 = ExAllocatePool2(256LL, 68LL, 1114202960LL);
  if ( !v2 )
  {
LABEL_5:
    v4 = -1073741670;
    goto LABEL_13;
  }
  for ( i = 0; i < v3; ++i )
  {
    v8 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, (PVOID)v2, 0x44u, &ResultLength);
    v4 = v8;
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(v2 + 4) == 3 && *(_DWORD *)(v2 + 12) == 8 )
      {
        v10 = *(_QWORD *)(*(unsigned int *)(v2 + 8) + v2);
        v11 = *(unsigned int *)(v2 + 16);
        if ( (_DWORD)v11 == 16 || (unsigned int)v11 <= 0x24 && (v12 = 0x1100100000LL, _bittest64(&v12, v11)) )
        {
          if ( PciStringToUSHORT((__int16 *)(v2 + 20), (_WORD *)v6)
            && PciStringToUSHORT((__int16 *)(v2 + 28), (_WORD *)(v6 + 2)) )
          {
            v13 = *(_DWORD *)(v2 + 16);
            if ( v13 == 32 || v13 == 36 )
            {
              if ( !PciStringToUSHORT((__int16 *)(v2 + 36), (_WORD *)(v6 + 4))
                || !PciStringToUSHORT((__int16 *)(v2 + 44), (_WORD *)(v6 + 6)) )
              {
                continue;
              }
              *(_BYTE *)(v6 + 17) |= 1u;
            }
            v14 = *(unsigned int *)(v2 + 16);
            if ( (_DWORD)v14 == 20 || (_DWORD)v14 == 36 )
            {
              if ( !PciStringToUSHORT((__int16 *)(v2 + 2 * ((v14 >> 1) + 6)), v16) )
                continue;
              v15 = v16[0];
              *(_BYTE *)(v6 + 17) |= 2u;
              *(_BYTE *)(v6 + 16) = v15;
            }
            *(_QWORD *)(v6 + 8) = v10;
            v6 += 24LL;
          }
        }
      }
    }
    else if ( v8 != -2147483643 && v8 != -1073741789 )
    {
      goto LABEL_13;
    }
  }
  ExFreePoolWithTag((PVOID)v2, 0x42696350u);
LABEL_39:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  *(_WORD *)v6 = -1;
  result = 0LL;
  WPP_MAIN_CB.DeviceObjectExtension = v1;
  return result;
}

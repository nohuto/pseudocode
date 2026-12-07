/*
 * XREFs of PipGetDriverTagPriority
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     PnpRegSzToString
 *     ZwClose
 */

__int64 __fastcall PipGetDriverTagPriority(HANDLE KeyHandle)
{
  _WORD *v2; // rdi
  unsigned int v3; // edx
  _WORD *v4; // rcx
  NTSTATUS RegistryValue; // ebx
  int v6; // esi
  NTSTATUS v7; // ebx
  unsigned __int16 v8; // bx
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  unsigned int v11; // edx
  _DWORD *i; // rcx
  PVOID v14; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING v15; // [rsp+28h] [rbp-18h] BYREF
  PVOID v16; // [rsp+78h] [rbp+38h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  P = 0LL;
  v15.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GroupOrderList";
  v14 = 0LL;
  *(_QWORD *)&v15.Length = 8650882LL;
  Handle = 0LL;
  if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v15, 0x20019u) < 0 )
  {
    return 0xFFFFLL;
  }
  if ( IopGetRegistryValue(KeyHandle, L"Group", 0, &v16) < 0 )
  {
    goto LABEL_21;
  }
  v2 = v16;
  if ( *((_DWORD *)v16 + 1) == 1 )
  {
    v3 = *((_DWORD *)v16 + 3);
    if ( v3 )
    {
      v4 = (char *)v16 + *((unsigned int *)v16 + 2);
      LODWORD(v16) = 0;
      PnpRegSzToString(v4, v3, &v16);
      v15.Length = (unsigned __int16)v16;
      v15.MaximumLength = v2[6];
      v15.Buffer = (_WORD *)((char *)v2 + *((unsigned int *)v2 + 2));
    }
  }
  RegistryValue = IopGetRegistryValue(KeyHandle, L"Tag", 80, &P);
  if ( RegistryValue < 0
    || (*((_DWORD *)P + 1) != 4 || *((_DWORD *)P + 3) != 4
      ? (v6 = 0, RegistryValue = STATUS_UNSUCCESSFUL)
      : (v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2))),
        ExFreePoolWithTag(P, 0),
        RegistryValue < 0) )
  {
    ExFreePoolWithTag(v2, 0);
LABEL_21:
    ZwClose(Handle);
    return 0xFFFFLL;
  }
  v7 = IopGetRegistryValue(Handle, v15.Buffer, 80, &v14);
  ExFreePoolWithTag(v2, 0);
  ZwClose(Handle);
  if ( v7 < 0 )
  {
    return 0xFFFFLL;
  }
  v8 = -1;
  if ( *((_DWORD *)v14 + 1) == 3 )
  {
    v9 = *((unsigned int *)v14 + 3);
    if ( (unsigned int)v9 >= 4 )
    {
      v10 = *((unsigned int *)v14 + 2);
      v11 = *(_DWORD *)((char *)v14 + v10);
      if ( 4 * (unsigned __int64)(v11 + 1) <= v9 )
      {
        v8 = 1;
        for ( i = (char *)v14 + v10 + 4; v8 <= v11; ++i )
        {
          if ( v6 == *i )
          {
            break;
          }
          ++v8;
        }
      }
    }
  }
  ExFreePoolWithTag(v14, 0);
  return v8;
}

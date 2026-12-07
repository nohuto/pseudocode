/*
 * XREFs of _SysCtxOpenMachine
 * Callers:
 *     _PnpCtxCreateNode
 * Callees:
 *     __security_check_cookie
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxOpenControlSet
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlGetVersion
 *     ZwClose
 *     ZwDuplicateObject
 */

__int64 __fastcall SysCtxOpenMachine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        HANDLE SourceHandle,
        int a6,
        _QWORD *a7)
{
  __int64 v9; // rcx
  _BYTE *Pool2; // rdi
  int Version; // ebx
  HANDLE v12; // rcx
  int v14; // r8d
  const WCHAR *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v19; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-A8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v23; // [rsp+174h] [rbp+74h]
  unsigned __int8 v24; // [rsp+176h] [rbp+76h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Handle = 0LL;
  *a7 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'SPNP');
  if ( !Pool2 )
  {
    Version = -1073741801;
LABEL_3:
    v12 = Handle;
    goto LABEL_4;
  }
  v14 = a6;
  if ( a6 )
  {
    Version = 0;
  }
  else
  {
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
    {
      goto LABEL_3;
    }
    v9 = v23;
    LOWORD(v9) = v23 << 8;
    v14 = v24 | (unsigned __int16)v9 | ((LOBYTE(VersionInformation.dwMinorVersion) | (unsigned __int16)(LOBYTE(VersionInformation.dwMajorVersion) << 8)) << 16);
  }
  *(_DWORD *)Pool2 = v14;
  if ( SourceHandle )
  {
    Version = ZwDuplicateObject(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                SourceHandle,
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                &Handle,
                0,
                0,
                2u);
    if ( Version < 0 )
    {
      Handle = 0LL;
      goto LABEL_6;
    }
  }
  if ( a2 )
  {
    if ( a2 == -1 )
    {
      goto LABEL_27;
    }
    v15 = 0LL;
    v16 = a2;
  }
  else
  {
    v15 = L"SYSTEM";
    v16 = 2147483650LL;
  }
  Version = RegRtlOpenKeyTransacted(v16, v15, 0, 0x2000000u, &v19, (__int64)Handle);
  if ( Version )
  {
    goto LABEL_3;
  }
LABEL_27:
  if ( v19 )
  {
    Version = SysCtxOpenControlSet(v9, (__int64)v19, (UNICODE_STRING *)Handle, &v21);
    if ( Version )
    {
      goto LABEL_3;
    }
  }
  if ( a4 )
  {
    if ( a4 == -1 )
    {
      goto LABEL_34;
    }
    v17 = a4;
  }
  else
  {
    v17 = 2147483651LL;
  }
  Version = RegRtlOpenKeyTransacted(v17, 0LL, 0, 0x2000000u, &v20, (__int64)Handle);
  if ( Version )
  {
    goto LABEL_3;
  }
LABEL_34:
  Pool2[16] = 1;
  v12 = 0LL;
  *((_QWORD *)Pool2 + 1) = Handle;
  *((_QWORD *)Pool2 + 3) = v19;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 6) = v21;
  *((_QWORD *)Pool2 + 5) = v20;
  *a7 = Pool2;
  Pool2 = 0LL;
  Handle = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
LABEL_4:
  if ( v12 )
  {
    ZwClose(v12);
  }
LABEL_6:
  if ( v19 )
  {
    ZwClose(v19);
  }
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)Version;
}

/*
 * XREFs of _CmGetMatchingFilteredDeviceList
 * Callers:
 *     _CmDeleteInstallerClassWorker
 *     IopGetRootDevices
 *     PiCMGetDeviceIdList
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipResetMatchingFilteredDevices
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceListWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetMatchingFilteredDeviceList(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 (__fastcall *a4)(),
        _QWORD *a5,
        _WORD *a6,
        unsigned int a7,
        _DWORD *a8)
{
  __int64 v12; // r13
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int MatchingFilteredDeviceListWorker; // eax
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-B1h]
  _DWORD v22[4]; // [rsp+60h] [rbp-71h] BYREF
  const WCHAR *v23; // [rsp+70h] [rbp-61h]
  int v24; // [rsp+78h] [rbp-59h]
  __int64 (__fastcall *v25)(); // [rsp+80h] [rbp-51h]
  _QWORD *v26; // [rsp+88h] [rbp-49h]
  _WORD *v27; // [rsp+90h] [rbp-41h]
  unsigned int v28; // [rsp+98h] [rbp-39h]
  _DWORD *v29; // [rsp+A0h] [rbp-31h]
  int v30; // [rsp+A8h] [rbp-29h]

  memset_0(v22, 0, 0x58uLL);
  v12 = *(_QWORD *)(a1 + 504);
  v23 = a2;
  v24 = a3;
  v25 = a4;
  v27 = a6;
  v29 = a8;
  v26 = a5;
  v28 = a7;
  v30 = 0;
  if ( v12 )
  {
    v13 = guard_dispatch_icall_no_overrides(a1, 0LL, 1LL, 16LL, 1, v22);
    if ( v13 == -1073741822 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v13 == -1073741536 )
      {
        return v22[0];
      }
      if ( v13 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  MatchingFilteredDeviceListWorker = CmGetMatchingFilteredDeviceListWorker(a1, v23, v24, v25, v26, v27, v28, v29, v30);
  v14 = MatchingFilteredDeviceListWorker;
  if ( v12 )
  {
    v22[0] = MatchingFilteredDeviceListWorker;
    LODWORD(v20) = 2;
    v17 = guard_dispatch_icall_no_overrides(a1, 0LL, 1LL, 16LL, v20, v22);
    v18 = v17;
    if ( v17 != -1073741822 )
    {
      if ( v17 == -1073741536 )
      {
        return v22[0];
      }
      v19 = v14;
      if ( v18 )
      {
        return (unsigned int)-1073741595;
      }
      return v19;
    }
  }
  return v14;
}

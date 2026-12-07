/*
 * XREFs of _CmGetMatchingFilteredDeviceInterfaceList
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmGetMatchingDeviceInterfaceList
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     PiDevCfgConfigureDeviceInterfaces
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetMatchingFilteredDeviceInterfaceList(
        __int64 a1,
        const WCHAR *a2,
        const wchar_t *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        unsigned int a8,
        _DWORD *a9,
        int a10)
{
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdi
  unsigned int MatchingFilteredDeviceInterfaceListWorker; // eax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-B1h]
  __int64 v24; // [rsp+58h] [rbp-79h]
  _DWORD v25[4]; // [rsp+60h] [rbp-71h] BYREF
  const WCHAR *v26; // [rsp+70h] [rbp-61h]
  const wchar_t *v27; // [rsp+78h] [rbp-59h]
  int v28; // [rsp+80h] [rbp-51h]
  __int64 v29; // [rsp+88h] [rbp-49h]
  __int64 v30; // [rsp+90h] [rbp-41h]
  _WORD *v31; // [rsp+98h] [rbp-39h]
  unsigned int v32; // [rsp+A0h] [rbp-31h]
  _DWORD *v33; // [rsp+A8h] [rbp-29h]
  int v34; // [rsp+B0h] [rbp-21h]

  memset_0(v25, 0, 0x58uLL);
  v26 = a2;
  v27 = a3;
  v28 = a4;
  v13 = *(_QWORD *)(a1 + 504);
  v32 = a8;
  v29 = a5;
  v33 = a9;
  v34 = a10;
  v24 = v13;
  v30 = a6;
  v31 = a7;
  if ( v13 )
  {
    v14 = guard_dispatch_icall_no_overrides(a1, 0LL, 3LL, 17LL, 1, v25);
    if ( v14 == -1073741822 )
    {
      v17 = 0LL;
    }
    else
    {
      if ( v14 == -1073741536 )
      {
        return v25[0];
      }
      if ( v14 )
      {
        return (unsigned int)-1073741595;
      }
      v17 = v24;
    }
  }
  else
  {
    v17 = 0LL;
  }
  MatchingFilteredDeviceInterfaceListWorker = CmGetMatchingFilteredDeviceInterfaceListWorker(
                                                a1,
                                                v26,
                                                v27,
                                                v28,
                                                v29,
                                                v30,
                                                v31,
                                                v32,
                                                v33,
                                                v34);
  v15 = MatchingFilteredDeviceInterfaceListWorker;
  if ( v17 )
  {
    v25[0] = MatchingFilteredDeviceInterfaceListWorker;
    LODWORD(v22) = 2;
    v19 = guard_dispatch_icall_no_overrides(a1, 0LL, 3LL, 17LL, v22, v25);
    v20 = v19;
    if ( v19 != -1073741822 )
    {
      if ( v19 == -1073741536 )
      {
        return v25[0];
      }
      v21 = v15;
      if ( v20 )
      {
        return (unsigned int)-1073741595;
      }
      return v21;
    }
  }
  return v15;
}

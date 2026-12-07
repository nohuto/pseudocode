/*
 * XREFs of _CmGetInstallerClassRegProp
 * Callers:
 *     _CmGetDeviceRegPropWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmServiceFilterCallback
 *     PiCMHandleIoctl
 *     PipGetRegistryDwordWithFallback
 *     PipGetRegistrySecurityWithFallback
 *     PiPnpRtlCmActionCallback
 *     PnpCallDriverQueryServiceHelper
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     __security_check_cookie
 *     _CmGetInstallerClassRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetInstallerClassRegProp(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r12
  int v11; // eax
  unsigned int InstallerClassRegPropWorker; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-A1h]
  _DWORD v20[4]; // [rsp+50h] [rbp-71h] BYREF
  HANDLE v21; // [rsp+60h] [rbp-61h]
  int v22; // [rsp+68h] [rbp-59h]
  _DWORD *v23; // [rsp+70h] [rbp-51h]
  __int64 v24; // [rsp+78h] [rbp-49h]
  unsigned int *v25; // [rsp+80h] [rbp-41h]
  int v26; // [rsp+88h] [rbp-39h]

  memset_0(v20, 0, 0x58uLL);
  v10 = *(_QWORD *)(a1 + 504);
  v22 = a4;
  v21 = a3;
  v24 = a6;
  v25 = a7;
  v23 = a5;
  v26 = 0;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 9LL, 1, v20);
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
        return v20[0];
      }
      if ( v11 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  InstallerClassRegPropWorker = CmGetInstallerClassRegPropWorker(a1, a2, v21, v22, v23, v24, v25, v26);
  v13 = InstallerClassRegPropWorker;
  if ( !v10 )
  {
    return v13;
  }
  v20[0] = InstallerClassRegPropWorker;
  LODWORD(v18) = 2;
  v14 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 9LL, v18, v20);
  v15 = v14;
  if ( v14 == -1073741822 )
  {
    return v13;
  }
  if ( v14 == -1073741536 )
  {
    return v20[0];
  }
  v16 = v13;
  if ( v15 )
  {
    return (unsigned int)-1073741595;
  }
  return v16;
}

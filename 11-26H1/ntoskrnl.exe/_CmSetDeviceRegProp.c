/*
 * XREFs of _CmSetDeviceRegProp
 * Callers:
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmSetDeviceMappedPropertyFromRegProp
 *     IopCreateLegacyDeviceIds
 *     IopInitializePlugPlayServices
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgProcessDevice
 *     PipCallDriverAddDevice
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlSetDeviceRegProperty
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PnpSaveDeviceCapabilities
 * Callees:
 *     __security_check_cookie
 *     _CmSetDeviceRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmSetDeviceRegProp(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        int a4,
        ULONG a5,
        _DWORD *a6,
        ULONG a7,
        int a8)
{
  __int64 v12; // r14
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v16; // eax
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-89h]
  _DWORD v21[4]; // [rsp+40h] [rbp-69h] BYREF
  void *v22; // [rsp+50h] [rbp-59h]
  int v23; // [rsp+58h] [rbp-51h]
  ULONG v24; // [rsp+5Ch] [rbp-4Dh]
  _DWORD *v25; // [rsp+60h] [rbp-49h]
  ULONG v26; // [rsp+68h] [rbp-41h]
  int v27; // [rsp+6Ch] [rbp-3Dh]

  memset_0(v21, 0, 0x58uLL);
  v12 = *(_QWORD *)(a1 + 504);
  v24 = a5;
  v26 = a7;
  v22 = a3;
  v23 = a4;
  v27 = a8;
  v25 = a6;
  if ( v12 )
  {
    v13 = guard_dispatch_icall_no_overrides(a1, a2, 1LL, 10LL, 1, v21);
    if ( v13 == -1073741822 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v13 == -1073741536 )
      {
        return v21[0];
      }
      if ( v13 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v16 = CmSetDeviceRegPropWorker(a1, a2, v22, v23, v24, v25, v26, v27);
  v14 = v16;
  if ( v12 )
  {
    v21[0] = v16;
    LODWORD(v20) = 2;
    v17 = guard_dispatch_icall_no_overrides(a1, a2, 1LL, 10LL, v20, v21);
    v18 = v17;
    if ( v17 != -1073741822 )
    {
      if ( v17 == -1073741536 )
      {
        return v21[0];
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

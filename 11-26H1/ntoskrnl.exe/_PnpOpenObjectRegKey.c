/*
 * XREFs of _PnpOpenObjectRegKey
 * Callers:
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyKeysWorker
 *     _PnpGetObjectPropertyLocalesWorker
 *     _PnpGetObjectPropertyWorker
 *     _PnpSetObjectPropertyWorker
 *     PiCMHandleIoctl
 *     PiCMOpenObjectKey
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqOpenObjectRegKey
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiSwPropertySet
 *     PnpGetObjectProperty
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall PnpOpenObjectRegKey(__int64 a1, __int64 a2, int a3, int a4, char a5, __int64 a6)
{
  __int64 v6; // rsi
  __int64 v10; // rbx
  int v11; // eax
  int v12; // edi
  unsigned int v13; // edi
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-D8h]
  _DWORD v17[4]; // [rsp+40h] [rbp-B8h] BYREF
  int v18; // [rsp+50h] [rbp-A8h]
  char v19; // [rsp+54h] [rbp-A4h]
  __int64 v20; // [rsp+58h] [rbp-A0h]
  int v21; // [rsp+60h] [rbp-98h]
  int v22; // [rsp+64h] [rbp-94h]
  int v23; // [rsp+90h] [rbp-68h] BYREF
  char v24; // [rsp+94h] [rbp-64h]
  __int64 v25; // [rsp+98h] [rbp-60h]
  int v26; // [rsp+A0h] [rbp-58h]
  int v27; // [rsp+A4h] [rbp-54h]

  v6 = a3;
  memset_0(v17, 0, 0x50uLL);
  v10 = *(_QWORD *)(a1 + 488);
  v19 = a5;
  v20 = a6;
  v18 = a4;
  v22 = 0;
  if ( !v10 )
  {
    goto LABEL_4;
  }
  v11 = guard_dispatch_icall_no_overrides(a1, a2, (unsigned int)v6, 2LL, 1, v17);
  switch ( v11 )
  {
    case -1073741822:
      v10 = 0LL;
      goto LABEL_4;
    case -1073741536:
      return v17[0];
    case 0:
LABEL_4:
      v12 = v22;
      memset_0(&v23, 0, 0x40uLL);
      if ( (_WORD)v12 || (unsigned int)(v6 - 1) > 0xA )
      {
        v13 = -1073741811;
      }
      else if ( *(_QWORD *)(a1 + 8 * v6 + 296) )
      {
        v23 = v18;
        v24 = v19;
        v25 = v20;
        v27 = v12;
        v13 = guard_dispatch_icall_no_overrides(a1, a2, (unsigned int)v6, 2LL, &v23);
        if ( (v13 & 0x80000000) == 0 )
        {
          v21 = v26;
        }
      }
      else
      {
        v13 = -1073741822;
      }
      if ( !v10 )
      {
        return v13;
      }
      v17[0] = v13;
      LODWORD(v16) = 2;
      v15 = guard_dispatch_icall_no_overrides(a1, a2, (unsigned int)v6, 2LL, v16, v17);
      if ( v15 == -1073741822 )
      {
        return v13;
      }
      if ( v15 != -1073741536 )
      {
        if ( !v15 )
        {
          return v13;
        }
        return 3221225701LL;
      }
      return v17[0];
  }
  return 3221225701LL;
}

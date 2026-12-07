/*
 * XREFs of PciGetDeviceDpcCustomSettings
 * Callers:
 *     PciGetDeviceCustomSettings
 * Callees:
 *     PciGetDeviceCustomSetting
 *     WPP_RECORDER_SF_DDDi
 */

char __fastcall PciGetDeviceDpcCustomSettings(__int64 a1)
{
  unsigned int *DeviceCustomSetting; // rax
  __int64 v3; // r9
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]

  DeviceCustomSetting = (unsigned int *)PciGetDeviceCustomSetting(a1, L"DeviceDpcResetActionOverride");
  v3 = *(_QWORD *)(a1 + 2296);
  *(_QWORD *)(a1 + 2296) = v3 & 0xFFFFFFFFFFFFE01FuLL;
  if ( DeviceCustomSetting )
  {
    *(_QWORD *)(a1 + 2296) = (32LL * *DeviceCustomSetting) ^ (v3 ^ (32LL * *DeviceCustomSetting)) & 0xFFFFFFFFFFFFE01FuLL;
    ExFreePoolWithTag(DeviceCustomSetting, 'BicP');
    if ( (*(_DWORD *)(a1 + 2296) & 0x1FE0u) >= 0xA0uLL )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDDi(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          2u,
          0x1Du,
          (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 2296) >> 5));
      }
      *(_QWORD *)(a1 + 2296) &= 0xFFFFFFFFFFFFE01FuLL;
    }
  }
  v4 = PciGetDeviceCustomSetting(a1, L"DeviceDpcCleanUpActionOverride");
  v5 = *(_QWORD *)(a1 + 2296);
  *(_QWORD *)(a1 + 2296) = v5 & 0xFFFFFFFFFFE01FFFuLL;
  if ( v4 )
  {
    *(_QWORD *)(a1 + 2296) = ((unsigned __int64)*(unsigned int *)v4 << 13) ^ (v5 ^ ((unsigned __int64)*(unsigned int *)v4 << 13)) & 0xFFFFFFFFFFE01FFFuLL;
    ExFreePoolWithTag((PVOID)v4, 'BicP');
    v4 = *(_DWORD *)(a1 + 2296) & 0x1FE000;
    if ( v4 >= 0x4000 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = PciSkipWppTracing[0];
        if ( !PciSkipWppTracing[0] )
        {
          v6 = *(_QWORD *)(a1 + 144);
          LODWORD(v10) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
          LODWORD(v9) = *(_DWORD *)(a1 + 36) & 0x1F;
          LODWORD(v8) = *(_DWORD *)(v6 + 324);
          LOBYTE(v4) = WPP_RECORDER_SF_DDDi(
                         *(PVOID *)(v6 + 1248),
                         3u,
                         2u,
                         0x1Eu,
                         (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
                         v8,
                         v9,
                         v10,
                         (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 2296) >> 13));
        }
      }
      *(_QWORD *)(a1 + 2296) &= 0xFFFFFFFFFFE01FFFuLL;
    }
  }
  return v4;
}

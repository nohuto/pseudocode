/*
 * XREFs of ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 * Callers:
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_SupportSyncLockIdentical@DXGMONITOR@@QEBA_NXZ
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?GetAddress@MonitorDisplayPortState@DxgMonitor@@QEBA?AU_DXGKARG_GETDPADDRESS@@XZ
 *     ?GetExternalBrightnessPolicy@MonitorColorState@DxgMonitor@@QEBAXAEA_N0AEAW4_DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT@@@Z
 *     ?GetFrequencyRangeSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModesSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?IsAddressValid@MonitorDisplayPortState@DxgMonitor@@QEBA_NXZ
 *     ?SerializeFrequencyRangesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORFREQUENCYRANGESET_SERIALIZATION@@I@Z
 *     ?SerializeModesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORSOURCEMODESET_SERIALIZATION@@I@Z
 *     ?SerializeToBuffer@MonitorDescriptorState@DxgMonitor@@QEBAXPEAU_DMM_MONITORDESCRIPTORSET_SERIALIZATION@@I@Z
 *     _guard_dispatch_icall
 *     DpiIsBrightnessInterface3Supported
 *     Feature_Dispdiag_AdvancedColorDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGMONITOR::_SerializeMonitor(
        DXGMONITOR *this,
        unsigned __int64 *a2,
        struct _DMM_MONITOR_SERIALIZATION *a3)
{
  char v3; // r12
  unsigned int ModesSerializationSizeInBytes; // eax
  __int64 v8; // r14
  unsigned int FrequencyRangeSerializationSizeInBytes; // eax
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // r13d
  unsigned __int64 v15; // rcx
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // dx
  bool IsAddressValid; // al
  __int16 v20; // r8
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  char v25; // cl
  char v26; // bl
  int v27; // ecx
  bool v28; // r14
  bool v29; // r15
  bool v30; // zf
  __int64 v31; // rax
  unsigned int v32; // edx
  int CurrentWireFormatAndColorSpace; // eax
  __int64 v34; // rax
  char v35; // dl
  char v36; // r8
  int v37; // eax
  int v38; // ebx
  __int64 v39; // r11
  char v40; // al
  __int64 v41; // rbx
  __int64 result; // rax
  unsigned int v43; // [rsp+30h] [rbp-39h]
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v44; // [rsp+34h] [rbp-35h] BYREF
  __int64 v45; // [rsp+38h] [rbp-31h]
  __int64 v46; // [rsp+40h] [rbp-29h]
  _DXGK_MONITORLINKINFO v47; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v48[13]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v49; // [rsp+65h] [rbp-4h]
  int v50; // [rsp+6Dh] [rbp+4h]
  __int16 v51; // [rsp+71h] [rbp+8h]
  char v52; // [rsp+73h] [rbp+Ah]
  int v53; // [rsp+D0h] [rbp+67h] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v54; // [rsp+D8h] [rbp+6Fh] BYREF
  int v55; // [rsp+E0h] [rbp+77h] BYREF
  int v56; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3294;
  }
  ModesSerializationSizeInBytes = DxgMonitor::MonitorModes::GetModesSerializationSizeInBytes(*((PERESOURCE *)this + 29));
  v8 = ModesSerializationSizeInBytes;
  v43 = ModesSerializationSizeInBytes;
  FrequencyRangeSerializationSizeInBytes = DxgMonitor::MonitorModes::GetFrequencyRangeSerializationSizeInBytes(*((_ERESOURCE **)this + 29));
  v10 = *((_QWORD *)this + 27);
  v11 = FrequencyRangeSerializationSizeInBytes;
  v46 = FrequencyRangeSerializationSizeInBytes;
  v12 = *(_QWORD *)(v10 + 128);
  if ( v12 && (v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12)) != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  else
  {
    v14 = 0;
  }
  v45 = v8;
  v15 = v11 + v8 + v14 + 88LL;
  if ( a3 && v15 <= *a2 )
  {
    *(_DWORD *)a3 = v15;
    *((_DWORD *)a3 + 1) = *((_DWORD *)this + 45);
    *((_DWORD *)a3 + 2) = *((_DWORD *)this + 81);
    *((_BYTE *)a3 + 12) = *((_DWORD *)this + 70) != 1;
    *((_BYTE *)a3 + 13) = *(_BYTE *)(*((_QWORD *)this + 29) + 116LL) != 0;
    v16 = DXGMONITOR::_SupportSyncLockIdentical(this) | *((_WORD *)a3 + 7) & 0xFFFE;
    *((_WORD *)a3 + 7) = v16;
    v17 = v16 & 0xFFFD | ((*((_BYTE *)this + 336) & 4) != 0 ? 2 : 0);
    *((_WORD *)a3 + 7) = v17;
    v18 = v17 & 0xFFFB | ((*((_BYTE *)this + 336) & 2) != 0 ? 4 : 0);
    *((_WORD *)a3 + 7) = v18;
    *((_WORD *)a3 + 7) = v18 & 0xFFEF | (*(_BYTE *)(*((_QWORD *)this + 33) + 8LL) != 0 ? 0x10 : 0);
    IsAddressValid = DxgMonitor::MonitorDisplayPortState::IsAddressValid(*((DxgMonitor::MonitorDisplayPortState **)this
                                                                         + 34));
    *((_WORD *)a3 + 7) = (8 * IsAddressValid) | v20 & 0xFFF7;
    *((_DWORD *)a3 + 4) = *(_DWORD *)(*((_QWORD *)this + 29) + 112LL);
    v21 = *(_QWORD *)(*((_QWORD *)this + 25) + 8LL);
    if ( v21 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)(v21 + 64) + 284LL);
    }
    else
    {
      v22 = 0;
    }
    *((_DWORD *)a3 + 5) = v22;
    *((_DWORD *)a3 + 9) = *((_DWORD *)this + 70);
    if ( DxgMonitor::MonitorDisplayPortState::IsAddressValid(*((DxgMonitor::MonitorDisplayPortState **)this + 34)) )
    {
      DxgMonitor::MonitorDisplayPortState::GetAddress(v23, v48);
      v24 = v50;
      v25 = v48[12];
      *(_QWORD *)((char *)a3 + 41) = v49;
      *(_DWORD *)((char *)a3 + 49) = v24;
      *(_WORD *)((char *)a3 + 53) = v51;
      *((_BYTE *)a3 + 55) = v52;
      *((_BYTE *)a3 + 40) = v25;
    }
    if ( !(unsigned int)Feature_Dispdiag_AdvancedColorDiagnostics__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_47;
    }
    v55 = 0;
    v26 = 0;
    *(_QWORD *)&v47.UsageHints.0 = 0LL;
    v54 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
    v47.DitheringSupport.Value = 0;
    v56 = 0;
    LOBYTE(v53) = 0;
    if ( (int)DXGMONITOR::_GetLinkInfo(this, &v47) < 0 )
    {
      v55 = 1;
      v56 = 1;
    }
    else
    {
      DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
        *((DxgMonitor::MonitorColorState **)this + 28),
        &v47,
        (union MONITOR_AND_LINK_HDR_CAPS *)&v54,
        (enum MonitorAndLinkHDRIncapableReason *)&v55);
      DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(
        *((DxgMonitor::MonitorColorState **)this + 28),
        &v47,
        (bool *)&v53,
        (enum MonitorAndLinkWCGIncapableReason *)&v56);
      v26 = v54;
      v3 = v53;
    }
    v54 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
    if ( (unsigned int)Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledDeviceUsageNoInline() )
    {
      v27 = *((_DWORD *)this + 114);
      v28 = v27 == 12 || (unsigned int)(v27 - 32) <= 1;
      v29 = v27 == 30;
      v30 = *((_BYTE *)DXGGLOBAL::GetGlobal() + 305220) == 0;
    }
    else
    {
      v31 = *((_QWORD *)this + 21);
      v32 = *((_DWORD *)this + 45);
      v28 = 0;
      v29 = 0;
      v53 = 0;
      if ( (int)DmmGetSourceConnectedToTargetInClientVidPn(
                  *(_QWORD **)(*(_QWORD *)(v31 + 24) + 16LL),
                  v32,
                  (unsigned int *)&v53) >= 0 )
      {
        CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(
                                           *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL),
                                           v53,
                                           *((_DWORD *)this + 45),
                                           &v44,
                                           &v54);
        if ( CurrentWireFormatAndColorSpace < 0 )
        {
          WdLogSingleEntry2(3LL, *((unsigned int *)this + 45), CurrentWireFormatAndColorSpace);
          WdLogGlobalForLineNumber = 3422;
        }
        else
        {
          if ( v54 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
            || v54 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_HDR10PLUS )
          {
            v28 = 1;
          }
          v29 = v54 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709_WCG;
        }
      }
      v30 = DmmIsHdrAllowedOnTarget(
              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL),
              *((_DWORD *)this + 45)) == 0;
    }
    v34 = *((_QWORD *)this + 28);
    v35 = *(_BYTE *)(v34 + 457);
    v36 = *(_BYTE *)(v34 + 456);
    if ( v28 )
    {
      v37 = 2;
    }
    else
    {
      v37 = v29;
    }
    *((_DWORD *)a3 + 14) = v37;
    *((_BYTE *)a3 + 60) = v30;
    *((_BYTE *)a3 + 61) = v26 & 1;
    LOBYTE(v53) = 0;
    *((_BYTE *)a3 + 62) = v36 != 0;
    LOBYTE(v54) = 0;
    *((_BYTE *)a3 + 63) = v3 != 0;
    *((_BYTE *)a3 + 64) = v35 != 0;
    *((_DWORD *)a3 + 17) = v55;
    *((_DWORD *)a3 + 18) = v56;
    v55 = 0;
    if ( (unsigned int)Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline() )
    {
      DxgMonitor::MonitorColorState::GetExternalBrightnessPolicy(
        *((DxgMonitor::MonitorColorState **)this + 28),
        (bool *)&v53,
        (bool *)&v54,
        (enum _DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT *)&v55);
      v38 = *(_DWORD *)(v39 + 536);
      if ( (_BYTE)v53 || (_BYTE)v54 )
      {
        v40 = 1;
LABEL_41:
        *((_BYTE *)a3 + 76) = v40;
        *((_BYTE *)a3 + 77) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL)
                                                                            + 16LL)
                                                                + 216LL)
                                                    + 64LL)
                                        + 3128LL) != 0LL;
        if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (*((_BYTE *)this + 176) & 2) != 0 )
          {
            *((_BYTE *)a3 + 78) = DpiIsBrightnessInterface3Supported(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL)
                                                                                           + 16LL)
                                                                               + 216LL));
LABEL_46:
            v8 = v45;
            v11 = v46;
            *((_DWORD *)a3 + 20) = v55;
            *((_DWORD *)a3 + 21) = v38;
LABEL_47:
            DxgMonitor::MonitorModes::SerializeModesToBuffer(
              *((PERESOURCE *)this + 29),
              (struct _DMM_MONITOR_SERIALIZATION *)((char *)a3 + 88),
              v43);
            *((_DWORD *)a3 + 6) = 88;
            DxgMonitor::MonitorModes::SerializeFrequencyRangesToBuffer(
              *((DxgMonitor::MonitorModes **)this + 29),
              (struct _DMM_MONITOR_SERIALIZATION *)((char *)a3 + v8 + 88),
              v11);
            *((_DWORD *)a3 + 7) = v8 + 88;
            v41 = v8 + v11 + 88;
            DxgMonitor::MonitorDescriptorState::SerializeToBuffer(
              *((DxgMonitor::MonitorDescriptorState **)this + 27),
              (struct _DMM_MONITOR_SERIALIZATION *)((char *)a3 + v41),
              v14);
            result = 0LL;
            *((_DWORD *)a3 + 8) = v41;
            return result;
          }
          if ( !(unsigned int)Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_46;
          }
        }
        *((_BYTE *)a3 + 78) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL) + 2560LL) & 0x10) != 0;
        goto LABEL_46;
      }
    }
    else
    {
      v38 = 2;
    }
    v40 = 0;
    goto LABEL_41;
  }
  *a2 = v15;
  return 3221225507LL;
}

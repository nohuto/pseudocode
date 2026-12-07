/*
 * XREFs of DxgkDisplayConfigDeviceInfoNoAdapter
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ?BmlFreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitCount@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?TriggerCabcV2Wnf@@YAJW4_CABC_OPTION_TYPE@@@Z
 *     __security_check_cookie
 *     DMMVideoSignalInfoToDisplayConfigVideoSignalInfo
 *     DpiGetMdmStatus
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 *     Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfoNoAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rsi
  DXGADAPTERSOURCEHASH *v6; // r12
  int HashBitShift; // eax
  int v8; // ecx
  __int64 result; // rax
  unsigned int *v10; // r15
  unsigned int *v11; // r13
  __int64 v12; // rcx
  const wchar_t *v13; // r9
  struct _LUID *v14; // r12
  unsigned int v15; // r15d
  unsigned int v16; // edx
  struct _LUID v17; // rcx
  struct DXGGLOBAL *v18; // rax
  int v19; // edx
  __int64 v20; // rax
  NTSTATUS v21; // eax
  int LightweightDeviceAndContext; // eax
  unsigned int v23; // edx
  struct _LUID v24; // rcx
  int v25; // edi
  unsigned int v26; // edx
  int v27; // ecx
  int v28; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v30; // [rsp+20h] [rbp-E0h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+60h] [rbp-A0h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+7Ch] [rbp-84h]
  _QWORD v38[44]; // [rsp+80h] [rbp-80h] BYREF

  v3 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > 0xFFFFFFEA )
  {
    if ( v3 == -14 )
    {
      LODWORD(v5) = 0;
      v6 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1400);
      *(_DWORD *)(a3 + 24) = DXGADAPTERSOURCEHASH::GetHashBitCount(v6);
      *(_DWORD *)(a3 + 32) = DXGADAPTERSOURCEHASH::GetHashBitMask(v6);
      HashBitShift = DXGADAPTERSOURCEHASH::GetHashBitShift(v6);
      v8 = *(_DWORD *)(a3 + 36);
      *(_DWORD *)(a3 + 28) = HashBitShift;
      if ( (v8 & 2) != 0 )
      {
        return (unsigned int)v5;
      }
      v10 = (unsigned int *)(a3 + 20);
      v11 = (unsigned int *)(a3 + 8);
      if ( (v8 & 1) != 0 )
      {
        LODWORD(v5) = DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(
                        v6,
                        *v10,
                        (struct _LUID *)(a3 + 8),
                        (unsigned int *)(a3 + 16));
        if ( (int)v5 < 0 )
        {
          WdLogSingleEntry1(2LL, *v10);
          v30 = *v10;
          WdLogGlobalForLineNumber = 6941;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find source/adapter from hash 0x%I64x",
            v30,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        return (unsigned int)v5;
      }
      LODWORD(v5) = DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
                      (struct _KTHREAD **)v6,
                      (const struct _LUID *)(a3 + 8),
                      *(_DWORD *)(a3 + 16),
                      (unsigned int *)(a3 + 20));
      if ( (int)v5 >= 0 )
      {
        return (unsigned int)v5;
      }
      WdLogSingleEntry3(2LL, *(int *)(a3 + 12), *v11, *(unsigned int *)(a3 + 16));
      v12 = *v11;
      v13 = L"Failed to find has for adapter <0x%I64x, 0x%I64x>, source:0x%I64x";
      WdLogGlobalForLineNumber = 6952;
LABEL_11:
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        v13,
        *(int *)(a3 + 12),
        v12,
        *(unsigned int *)(a3 + 16),
        0LL,
        0LL);
      return (unsigned int)v5;
    }
    if ( v3 == -5 )
    {
      Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck();
      return 3221225659LL;
    }
    if ( v3 != -19 )
    {
      if ( v3 == -13 )
      {
        v23 = *(_DWORD *)(a3 + 16);
        v24 = *(struct _LUID *)(a3 + 8);
        v25 = 0;
        *(_WORD *)((char *)v31 + 1) = 0;
        LOBYTE(v31[0]) = 0;
        v31[1] = D3DKMDT_VOT_HD15;
        v34 = D3DKMDT_VOT_HD15;
        LODWORD(v32) = 0;
        LODWORD(v5) = DxgkIsVirtualizationDisabledForTarget(
                        v24,
                        v23,
                        (bool *)v31 + 2,
                        (bool *)v31 + 1,
                        (bool *)v31,
                        &v31[1],
                        &v34,
                        &v32);
        if ( (int)v5 >= 0 )
        {
          LOBYTE(v25) = BYTE2(v31[0]) != 0;
          v26 = v25 & 0xFFFFFFFD | *(_DWORD *)(a3 + 32) & 0xFFFFFFFC | (BYTE1(v31[0]) != 0 ? 2 : 0);
          v27 = -(LOBYTE(v31[0]) != 0);
          *(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a3 + 20) = v31[1];
          *(_DWORD *)(a3 + 24) = v34;
          v28 = v32;
          *(_DWORD *)(a3 + 32) = v26 & 0xFFFFFFFB | v27 & 4;
          *(_DWORD *)(a3 + 28) = v28;
          return (unsigned int)v5;
        }
        WdLogSingleEntry3(2LL, *(int *)(a3 + 12), *(unsigned int *)(a3 + 8), *(unsigned int *)(a3 + 16));
        v12 = *(unsigned int *)(a3 + 8);
        v13 = L"Failed DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_INFO_INTERNAL for adapter <0x%I64x, 0x%I64x>, target:0x%I64x";
        WdLogGlobalForLineNumber = 6918;
        goto LABEL_11;
      }
      if ( v3 == -6 )
      {
        v32 = (unsigned int)Feature_BrokeredDisplays_RotMgr__private_featureState;
        if ( (Feature_BrokeredDisplays_RotMgr__private_featureState & 0x10) == 0 )
        {
          LODWORD(v32) = Feature_BrokeredDisplays_RotMgr__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor,
            Feature_BrokeredDisplays_RotMgr__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v32,
            3,
            (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor);
        }
        return 3221225659LL;
      }
LABEL_48:
      LODWORD(v5) = -1073741811;
      return (unsigned int)v5;
    }
    Global = DXGGLOBAL::GetGlobal();
    LightweightDeviceAndContext = DXGGLOBAL::IterateAdaptersWithCallback(
                                    (__int64)Global,
                                    (__int64 (__fastcall *)(_QWORD *, __int64))SendColorimetricControlToDriverCallback,
                                    a3,
                                    4);
LABEL_55:
    LODWORD(v5) = LightweightDeviceAndContext;
    return (unsigned int)v5;
  }
  switch ( v3 )
  {
    case -22:
      LightweightDeviceAndContext = DxgkCreateLightweightDeviceAndContext(
                                      (struct _LUID *)(a3 + 8),
                                      (_DWORD *)(a3 + 20),
                                      (_DWORD *)(a3 + 24));
      goto LABEL_55;
    case -34:
      DpiGetMdmStatus((struct _DISPLAYCONFIG_DISPLAYMUX_STATUS *)(a3 + 20));
      goto LABEL_15;
    case 3:
      if ( !(_BYTE)a1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6759;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6759LL, 0LL, 0LL, 0LL, 0LL);
      }
      memset(v38, 0, sizeof(v38));
      LODWORD(v5) = -1071774970;
      v14 = (struct _LUID *)(a3 + 8);
      v15 = 0;
      do
      {
        if ( v15 >= 0x10 )
        {
          break;
        }
        if ( v38[38] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6771;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"PathForTarget.Descriptors[0].pDevMode == NULL",
            6771LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        memset(v38, 0, sizeof(v38));
        v16 = *(_DWORD *)(a3 + 16);
        v17 = *v14;
        *(_WORD *)((char *)v31 + 1) = 0;
        LOBYTE(v31[0]) = 0;
        LODWORD(v5) = DxgkIsVirtualizationDisabledForTarget(
                        v17,
                        v16,
                        (bool *)v31 + 2,
                        (bool *)v31 + 1,
                        (bool *)v31,
                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v38[18],
                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v38[18] + 1,
                        (_DWORD *)&v38[33] + 1);
        if ( (int)v5 >= 0 )
        {
          v38[9] = *v14;
          HIDWORD(v38[10]) = *(_DWORD *)(a3 + 16);
          HIDWORD(v38[2]) = 65537;
          LODWORD(v38[10]) = v15;
          LODWORD(v38[30]) = -13434880;
          BYTE1(v38[23]) = (LOBYTE(v31[0]) == 0 ? 4 : 0) | (BYTE1(v31[0]) == 0 ? 2 : 0) | (BYTE2(v31[0]) == 0);
          v38[7] = 0xCF00000000000LL;
          LODWORD(v5) = BmlGetPathModalityForAdapter((__int64)v38, (const struct _LUID *)(a3 + 8), 0, 1, 0);
          if ( (int)v5 >= 0 )
          {
            DMMVideoSignalInfoToDisplayConfigVideoSignalInfo((__int64)&v38[11], a3 + 32);
            *(_QWORD *)(a3 + 20) = *(_QWORD *)(a3 + 56);
          }
          BmlFreePathsModality((struct D3DKMT_GETPATHSMODALITY *)v38);
          ++v15;
        }
      }
      while ( (_DWORD)v5 == -1071774970 );
      return (unsigned int)v5;
  }
  if ( v3 != -36 && v3 != -35 )
  {
    if ( v3 != -24 )
    {
      goto LABEL_48;
    }
    v18 = DXGGLOBAL::GetGlobal();
    v19 = *(_DWORD *)(a3 + 16);
    if ( *((_BYTE *)v18 + 305336) )
    {
      v35 = *(_QWORD *)(a3 + 8);
      v36 = v19;
      v32 = 0LL;
      v33 = 0;
      v37 = 0;
      LODWORD(v5) = REMOTEMONITORMAPPING::FindMappingFromGuestId(
                      (struct _KTHREAD **)v18 + 38161,
                      (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v35,
                      (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v32);
      if ( (int)v5 >= 0 )
      {
        *(_QWORD *)(a3 + 20) = v32;
        *(_DWORD *)(a3 + 28) = v33;
      }
      return (unsigned int)v5;
    }
    *(_QWORD *)(a3 + 20) = *(_QWORD *)(a3 + 8);
    *(_DWORD *)(a3 + 28) = v19;
LABEL_15:
    LODWORD(v5) = 0;
    return (unsigned int)v5;
  }
  if ( *(_DWORD *)(a3 + 4) >= 0x18u )
  {
    if ( v3 == -35 )
    {
      v21 = TriggerCabcV2Wnf(*(_DWORD *)(a3 + 20));
      v5 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 7037;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"TriggerCabcV2Wnf failed 0x%I64x",
          v5,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      return (unsigned int)v5;
    }
    v31[1] = D3DKMDT_VOT_HD15;
    GetCabcOptionFromRegistry((unsigned int *)&v31[1]);
    *(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a3 + 20) = v31[1];
    goto LABEL_15;
  }
  v20 = WdLogNewEntry5_WdTrace(a1, 4294967274LL, a3);
  *(_QWORD *)(v20 + 24) = *(unsigned int *)(a3 + 4);
  *(_QWORD *)(v20 + 32) = -1073741789LL;
  result = 3221225507LL;
  WdLogGlobalForLineNumber = 7023;
  return result;
}

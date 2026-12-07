/*
 * XREFs of ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpCreateFile@@YAJPEAGKKKKPEAPEAX@Z
 *     ?DxgkpDeleteFile@@YAJPEBG@Z
 *     ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?VmBusSendGetDriverStoreFile@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAGPEAKPEAEPEAU_FILE_BASIC_INFORMATION@@@Z
 *     ?VmBusSendGetNextHardLink@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAG0PEAW4DXGKP_HARDLINKTYPE@@PEAW4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DXGADAPTER::CopyDriverStore(DXGADAPTER *this)
{
  __int64 v2; // r14
  __int64 result; // rax
  unsigned __int16 *v4; // r15
  DXG_GUEST_VIRTUALGPU_VMBUS *v5; // r12
  int v6; // eax
  __int64 v7; // rdi
  const wchar_t *v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  int v12; // eax
  int v13; // eax
  int i; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int16 *NtSystemRoot; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned __int16 *v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v27; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v28[138]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[518]; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int16 v30; // [rsp+4AEh] [rbp+3AEh]
  WCHAR SourceString[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  unsigned __int16 v32[264]; // [rsp+6C0h] [rbp+5C0h] BYREF
  unsigned __int16 v33[264]; // [rsp+8D0h] [rbp+7D0h] BYREF
  unsigned __int16 v34[264]; // [rsp+AE0h] [rbp+9E0h] BYREF

  DXGGLOBAL::GetGlobal();
  v2 = -1LL;
  Handle = (HANDLE)-1LL;
  if ( *((_BYTE *)this + 210) )
  {
    WdLogSingleEntry0(4LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 1695;
    return result;
  }
  v4 = 0LL;
  v25 = (unsigned int)Feature_CopyDriverToSystem32__private_featureState;
  if ( (Feature_CopyDriverToSystem32__private_featureState & 0x10) == 0 )
  {
    LODWORD(v25) = Feature_CopyDriverToSystem32__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_CopyDriverToSystem32__private_descriptor,
      Feature_CopyDriverToSystem32__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v25,
      3,
      (__int64)&Feature_CopyDriverToSystem32__private_descriptor);
  }
  memset(&v28[1], 0, 0x224uLL);
  memset(v29, 0, sizeof(v29));
  v28[0] = 3;
  v30 = 0;
  v5 = (DXGADAPTER *)((char *)this + 4776);
  v27.hAdapter = 0;
  v27.pPrivateDriverData = v28;
  *(_QWORD *)&v27.PrivateDriverDataSize = 1072LL;
  v27.Type = KMTQAITYPE_QUERYREGISTRY;
  v6 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4776), 0LL, &v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = TranslateUmdFileNameToVm((unsigned __int16 *)&v28[136], 0x104u, &v28[134]);
    v7 = v9;
    if ( v9 >= 0 )
    {
      RtlStringCbCopyW(SourceString, 0x208uLL, L"\\??\\");
      RtlStringCbCatW(SourceString, v10, (unsigned __int16 *)&v28[136]);
      if ( (int)DxgkpCreateFile(SourceString, 1u, 0x80u, 0x20u, 1u, &Handle) < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1764;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver image does not exists in the VM",
          1764LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v2 = (__int64)Handle;
        LODWORD(v7) = -1073741823;
        goto LABEL_31;
      }
      ZwClose(Handle);
      v2 = -1LL;
      if ( *((_DWORD *)this + 794) == 2 )
      {
        DxgkpDeleteFile(SourceString);
      }
      v11 = (unsigned __int16 *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v4 = v11;
      if ( !v11 )
      {
        LODWORD(v7) = -1073741801;
        goto LABEL_31;
      }
      RtlStringCbCopyW(v11, 0x208uLL, SourceString);
      v28[0] = 2;
      v27.pPrivateDriverData = v28;
      v27.hAdapter = 0;
      *(_QWORD *)&v27.PrivateDriverDataSize = 1072LL;
      v27.Type = KMTQAITYPE_QUERYREGISTRY;
      v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4776), 0LL, &v27);
      v7 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        v8 = L"D3DDDI_QUERYREGISTRY_DRIVERSTOREPATH failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1787;
        goto LABEL_7;
      }
      v13 = TranslateUmdFileNameToVm((unsigned __int16 *)&v28[136], 0x104u, &v28[134]);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v25 = (unsigned int)Feature_NonDXKryptonGpuSupport__private_featureState;
        if ( (Feature_NonDXKryptonGpuSupport__private_featureState & 0x10) == 0 )
        {
          LODWORD(v25) = Feature_NonDXKryptonGpuSupport__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_NonDXKryptonGpuSupport__private_descriptor,
            Feature_NonDXKryptonGpuSupport__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v25,
            3,
            (__int64)&Feature_NonDXKryptonGpuSupport__private_descriptor);
        }
        LODWORD(v25) = 0;
        LODWORD(Handle) = 0;
        for ( i = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
                    v5,
                    v34,
                    v33,
                    (enum DXGKP_HARDLINKTYPE *)&v25,
                    (enum DXGKP_HARDLINKOVERWRITETYPE *)&Handle);
              i >= 0;
              i = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
                    v5,
                    v34,
                    v33,
                    (enum DXGKP_HARDLINKTYPE *)&v25,
                    (enum DXGKP_HARDLINKOVERWRITETYPE *)&Handle) )
        {
          RtlStringCbCopyW(SourceString, 0x208uLL, L"\\??\\");
          RtlStringCbCatW(SourceString, v15, (unsigned __int16 *)&v28[136]);
          RtlStringCbCatW(SourceString, v16, L"\\");
          RtlStringCbCatW(SourceString, v17, v34);
          RtlStringCbCopyW(v32, 0x208uLL, L"\\??\\");
          NtSystemRoot = RtlGetNtSystemRoot();
          RtlStringCbCatW(v32, v19, NtSystemRoot);
          v21 = L"\\System32\\";
          if ( (_DWORD)v25 )
          {
            v21 = L"\\Syswow64\\";
          }
          RtlStringCbCatW(v32, v20, v21);
          RtlStringCbCatW(v32, v22, v33);
          v23 = DxgkpPopulateFile(SourceString, v32, (int)Handle);
          if ( v23 < 0 )
          {
            v24 = v23;
            WdLogSingleEntry1(2LL, v23);
            WdLogGlobalForLineNumber = 2046;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to populate file: 0x%I64x",
              v24,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        LODWORD(v7) = 0;
        goto LABEL_31;
      }
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 1793;
    }
    else
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 1731;
    }
    v8 = L"TranslateUmdFileNameToVm failed: 0x%I64x";
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    v8 = L"D3DDDI_QUERYREGISTRY_DRIVERIMAGEPATH failed: 0x%I64x";
    WdLogGlobalForLineNumber = 1725;
  }
LABEL_7:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
LABEL_31:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  if ( v2 != -1 )
  {
    ZwClose((HANDLE)v2);
  }
  DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDriverStoreFile(v5, SourceString, 0LL, 0LL, 0LL);
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry1(2LL, (int)v7);
    WdLogGlobalForLineNumber = 2103;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to copy driver store files: 0x%I64x",
      (int)v7,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v7;
}

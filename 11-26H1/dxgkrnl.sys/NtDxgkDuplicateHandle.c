/*
 * XREFs of NtDxgkDuplicateHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memcmp
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall NtDxgkDuplicateHandle(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // [rsp+50h] [rbp-68h]
  int v12; // [rsp+58h] [rbp-60h] BYREF
  __int64 v13; // [rsp+60h] [rbp-58h]
  char v14; // [rsp+68h] [rbp-50h]
  _OWORD Buf1[2]; // [rsp+70h] [rbp-48h] BYREF
  __int128 v16; // [rsp+90h] [rbp-28h]

  if ( (Feature_EnableHostResourceSharing__private_featureState & 0x10) == 0 )
  {
    v11 = Feature_EnableHostResourceSharing__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_EnableHostResourceSharing__private_descriptor,
      Feature_EnableHostResourceSharing__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v11,
      3,
      (__int64)&Feature_EnableHostResourceSharing__private_descriptor);
  }
  v12 = -1;
  v13 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2208;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2208);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2208);
  if ( DXGPROCESS::GetCurrent(v5, v4) )
  {
    memset(Buf1, 0, sizeof(Buf1));
    v16 = 0LL;
    RtlCopyFromUser(Buf1, Source, 0x30uLL);
    if ( HIDWORD(v16) >> 1 )
    {
      v6 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3364;
      v7 = L"Reserved flags must be set to 0, returning 0x%I64x";
    }
    else
    {
      if ( (BYTE12(v16) & 1) == 0 || !DWORD2(v16) )
      {
        if ( !memcmp((char *)Buf1 + 8, &GUID_NULL, 0x10uLL) )
        {
          v6 = -1073741811;
        }
        else
        {
          v6 = DxgkpDuplicateHandleToVm((struct _D3DKMT_DUPLICATEHANDLE *)Buf1);
        }
        RtlWriteULong64ToUser((_QWORD *)Source + 4, v16);
        goto LABEL_15;
      }
      v6 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3374;
      v7 = L"When SameAccess flag is specified, DesiredAccess must be 0, returning 0x%I64x";
    }
  }
  else
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3343;
    v7 = L"Invalid process context, returning 0x%I64x";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_15:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v12);
  }
  return v6;
}

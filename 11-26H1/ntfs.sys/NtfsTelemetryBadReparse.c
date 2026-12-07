/*
 * XREFs of NtfsTelemetryBadReparse
 * Callers:
 *     NtfsGetReparsePointValue
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

char __fastcall NtfsTelemetryBadReparse(__int64 a1, unsigned int a2, unsigned int a3, int *a4)
{
  int v4; // r15d
  ULONG v6; // esi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v14; // [rsp+30h] [rbp-89h] BYREF
  _RTL_FEATURE_USAGE_REPORT v15; // [rsp+38h] [rbp-81h] BYREF
  __int64 v16; // [rsp+40h] [rbp-79h] BYREF
  __int64 v17; // [rsp+48h] [rbp-71h] BYREF
  __int64 v18; // [rsp+50h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v20; // [rsp+80h] [rbp-39h]
  __int64 v21; // [rsp+88h] [rbp-31h]
  __int64 *v22; // [rsp+90h] [rbp-29h]
  __int64 v23; // [rsp+98h] [rbp-21h]
  char *v24; // [rsp+A0h] [rbp-19h]
  __int64 v25; // [rsp+A8h] [rbp-11h]
  __int64 *v26; // [rsp+B0h] [rbp-9h]
  __int64 v27; // [rsp+B8h] [rbp-1h]
  __int64 *v28; // [rsp+C0h] [rbp+7h]
  __int64 v29; // [rsp+C8h] [rbp+Fh]
  _RTL_FEATURE_USAGE_REPORT *v30; // [rsp+D0h] [rbp+17h]
  __int64 v31; // [rsp+D8h] [rbp+1Fh]

  v4 = 0;
  v6 = 0;
  v15 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState;
  if ( (Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState & 0x10) == 0 )
  {
    v15.FeatureId = Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor,
      v15,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v15.FeatureId,
      3,
      (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor);
  }
  LOBYTE(v10) = SharedUserData.SystemTime.LowPart;
  v11 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v11 + 8928) > *((__int64 *)&xmmword_140099448 + 1) )
  {
    *(_QWORD *)(v11 + 8928) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( a4 && a3 >= 4 )
    {
      v4 = *a4;
    }
    v15 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState;
    if ( (Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState & 0x10) == 0 )
    {
      v15.FeatureId = Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor,
        v15,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v15.FeatureId,
        3,
        (__int64)&Feature_Servicing_NTFSBadReparsePointTelemetry_36672178__private_descriptor);
    }
    v10 = *(_DWORD *)(a1 + 4);
    if ( (v10 & 8) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 176);
    }
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      LOBYTE(v10) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v10 )
      {
        v20 = &v18;
        v21 = v12;
        v22 = &v16;
        v24 = (char *)&v16 + 4;
        v23 = 4LL;
        v26 = &v14;
        LOBYTE(v14) = a4 != 0LL;
        v28 = &v17;
        v25 = 4LL;
        v30 = &v15;
        v27 = 1LL;
        LODWORD(v17) = v4;
        v29 = 4LL;
        v15.FeatureId = v6;
        v31 = 4LL;
        LOBYTE(v10) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140070FF7,
                        0LL,
                        0LL,
                        v12,
                        &v19,
                        v14,
                        v15,
                        __PAIR64__(a3, a2),
                        v17,
                        0x1000000LL);
      }
    }
  }
  return v10;
}

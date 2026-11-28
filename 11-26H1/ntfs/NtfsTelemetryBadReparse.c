/*
 * XREFs of NtfsTelemetryBadReparse @ 0x14026D71C
 * Callers:
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14003E918 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140041B84 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryBadReparse(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v4; // r15d
  ULONG v6; // esi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r10
  bool v14; // [rsp+30h] [rbp-89h] BYREF
  _RTL_FEATURE_USAGE_REPORT v15; // [rsp+38h] [rbp-81h] BYREF
  int v16; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-75h] BYREF
  int v18; // [rsp+48h] [rbp-71h] BYREF
  __int64 v19; // [rsp+50h] [rbp-69h] BYREF
  char v20[32]; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-39h]
  __int64 v22; // [rsp+88h] [rbp-31h]
  int *v23; // [rsp+90h] [rbp-29h]
  __int64 v24; // [rsp+98h] [rbp-21h]
  unsigned int *v25; // [rsp+A0h] [rbp-19h]
  __int64 v26; // [rsp+A8h] [rbp-11h]
  bool *v27; // [rsp+B0h] [rbp-9h]
  __int64 v28; // [rsp+B8h] [rbp-1h]
  int *v29; // [rsp+C0h] [rbp+7h]
  __int64 v30; // [rsp+C8h] [rbp+Fh]
  _RTL_FEATURE_USAGE_REPORT *v31; // [rsp+D0h] [rbp+17h]
  __int64 v32; // [rsp+D8h] [rbp+1Fh]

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
  LOBYTE(v10) = MEMORY[0xFFFFF78000000014];
  v11 = *(_QWORD *)(a1 + 96);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v11 + 8928) > *((__int64 *)&xmmword_140099448 + 1) )
  {
    *(_QWORD *)(v11 + 8928) = MEMORY[0xFFFFF78000000014];
    if ( a4 && a3 >= 4 )
      v4 = *a4;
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
      v6 = *(_DWORD *)(a1 + 176);
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      LOBYTE(v10) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v10 )
      {
        v19 = 0x1000000LL;
        v21 = &v19;
        v22 = v12;
        v23 = &v16;
        v16 = a2;
        v25 = &v17;
        v24 = 4LL;
        v27 = &v14;
        v14 = a4 != 0LL;
        v17 = a3;
        v29 = &v18;
        v26 = 4LL;
        v31 = &v15;
        v28 = 1LL;
        v18 = v4;
        v30 = 4LL;
        v15.FeatureId = v6;
        v32 = 4LL;
        LOBYTE(v10) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140070FF7,
                        0LL,
                        0LL,
                        v12,
                        (PEVENT_DATA_DESCRIPTOR)v20);
      }
    }
  }
  return v10;
}

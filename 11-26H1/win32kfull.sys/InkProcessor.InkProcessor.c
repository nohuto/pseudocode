/*
 * XREFs of ??0InkProcessor@@AEAA@XZ
 * Callers:
 *     ?Initialize@InkProcessor@@SAJXZ
 * Callees:
 *     ?AddInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     IsCurrentSessionHostServiceSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

InkProcessor *__fastcall InkProcessor::InkProcessor(InkProcessor *this)
{
  InkFeedbackServer *v1; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 v6; // [rsp+30h] [rbp+8h]

  *((_BYTE *)this + 8) = 0;
  v1 = (InkProcessor *)((char *)this + 96);
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = "HideInkCursorProvider";
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *((_QWORD *)this + 4) = &HideInkCursorProvider::`vftable';
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 13) = (char *)this + 96;
  *((_QWORD *)this + 12) = (char *)this + 96;
  if ( IsCurrentSessionHostServiceSession() )
  {
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403B0BA0, 0LL, 0LL);
  }
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 3) = (char *)this + 16;
  *((_QWORD *)this + 2) = (char *)this + 16;
  if ( (Feature_InkProcessor__private_featureState & 0x10) == 0 )
  {
    v6 = Feature_InkProcessor__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_InkProcessor__private_descriptor,
      Feature_InkProcessor__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v6,
      3,
      (__int64)&Feature_InkProcessor__private_descriptor);
  }
  *((_BYTE *)this + 8) = 1;
  InkFeedbackServer::AddInkFeedbackProvider(v1, (InkProcessor *)((char *)this + 32), v3, v4);
  return this;
}

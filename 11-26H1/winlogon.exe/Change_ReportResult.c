/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     UHHeapFree
 *     WluiDisplayRequestCredentialsError
 *     WluiReleaseContext
 *     WluiReportResult
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rbx
  int v4; // esi
  int v5; // ecx
  __int64 v6; // rcx
  struct CUser *v7; // rdx
  unsigned __int16 *v8; // r14
  unsigned int v9; // esi
  void *v11[2]; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v12; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-C8h]
  __int128 v14; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+80h] [rbp-A8h]
  _TP_TIMER *v16[4]; // [rsp+90h] [rbp-98h] BYREF
  _TP_TIMER *v17[9]; // [rsp+B0h] [rbp-78h] BYREF
  int v18; // [rsp+130h] [rbp+8h] BYREF
  int v19; // [rsp+138h] [rbp+10h]
  int v20; // [rsp+140h] [rbp+18h] BYREF
  void *String; // [rsp+148h] [rbp+20h] BYREF

  v19 = a2;
  String = 0LL;
  v3 = *((_QWORD *)a1 + 1);
  v11[1] = (void *)v3;
  v18 = 0;
  if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v3 + 16)) )
  {
    v5 = 120000;
    v4 = 30000;
  }
  else
  {
    v4 = 30000;
    v5 = 30000;
  }
  v14 = 0LL;
  v15 = 0LL;
  ToSetTimeout(v5, (__int64)&v14);
  RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(&v12, 0);
    WluiReportResult(2, *(_DWORD *)(v3 + 52), *(_DWORD *)(v3 + 56), 0LL, 0LL, 0LL, &String, &v18);
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v12);
  }
  else
  {
    WluiReportResult(2, *(_DWORD *)(v3 + 52), *(_DWORD *)(v3 + 56), 0LL, 0LL, 0LL, &String, &v18);
  }
  RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  ToResetTimeout();
  ProcessWluiResponse(v6, *(_DWORD *)(v3 + 52), *(_DWORD *)(v3 + 56), &v18);
  if ( a2 && *(_DWORD *)(v3 + 60) )
  {
    if ( String )
    {
      MemoryFree(String);
    }
    String = AllocAndLoadString(*(_DWORD *)(v3 + 60), *(struct CUser **)(v3 + 32));
  }
  if ( String )
  {
    v20 = 0;
    if ( a2 )
    {
      v7 = *(struct CUser **)(v3 + 32);
    }
    else
    {
      v7 = 0LL;
    }
    v8 = AllocAndLoadString(0x514u, v7);
    v11[0] = v8;
    if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v3 + 16)) )
    {
      v4 = 120000;
    }
    v12 = 0LL;
    v13 = 0LL;
    ToSetTimeout(v4, (__int64)&v12);
    RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v3 + 52),
      *(_DWORD *)(v3 + 56),
      (__int64)v8,
      (__int64)String,
      *(_DWORD *)(v3 + 52) != 0 ? 0x10 : 0,
      &v20);
    RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    ToResetTimeout();
    if ( v8 )
    {
      UHHeapFree(v11);
    }
  }
  if ( *(_DWORD *)(v3 + 48) || *(int *)(v3 + 52) < 0 )
  {
    if ( v18 == 1 )
    {
      v9 = 1;
    }
    else
    {
      if ( a2 )
      {
        RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v17, 0);
          WluiReleaseContext();
          CallWithHangTimeout::~CallWithHangTimeout(v17);
        }
        else
        {
          WluiReleaseContext();
        }
        RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
      }
      v9 = 42;
    }
  }
  else
  {
    v9 = 0;
    if ( a2 )
    {
      RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v16, 0);
        WluiReleaseContext();
        CallWithHangTimeout::~CallWithHangTimeout(v16);
      }
      else
      {
        WluiReleaseContext();
      }
      RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    }
  }
  if ( String )
  {
    if ( a2 && *(_DWORD *)(v3 + 60) )
    {
      UHHeapFree(&String);
    }
    else
    {
      MemoryFree(String);
    }
  }
  return WlStateMachineSetSignal(v9, 0LL);
}

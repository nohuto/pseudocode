/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008B0C8
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x14004E8E0 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14008BA40 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x14003721C (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003D108 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     WPP_SF_s @ 0x14003E718 (WPP_SF_s_ea_14003E718.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x14004DCF4 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x140055F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x140064C0C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x14008AF18 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x14008AF64 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x14008B03C (-DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z.c)
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x14008B590 (-EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x14008B8B8 (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x14008BBFC (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x14008BCF0 (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAA_NXZ @ 0x14008BDB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErro.c)
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x14008BE18 (-wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     WPP_SF_ds @ 0x14008BEC4 (WPP_SF_ds_ea_14008BEC4.c)
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, unsigned int a2, bool a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  int v8; // eax
  const wchar_t *v9; // rdx
  int v10; // esi
  const char *v11; // r9
  __int64 v12; // rdx
  TraceLoggingCorrelationVector *v13; // rax
  TraceLoggingCorrelationVector *v14; // rax
  void *v15; // rcx
  struct TraceLoggingCorrelationVector *v16; // rbx
  WinlogonProvider *v17; // rcx
  unsigned __int16 *v18; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // ebx
  unsigned __int32 v23; // eax
  unsigned __int16 *v24; // rax
  __int64 v25; // rdx
  struct TraceLoggingCorrelationVector *v26; // rbx
  int v27; // r8d
  WinlogonProvider *v28; // rcx
  const char *v29; // rax
  wil *v30; // rcx
  bool *v31; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v32; // r9
  unsigned __int16 *String; // rax
  struct _WNF_STATE_NAME v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v35; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  const UUID *v37; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+70h] [rbp-90h]
  int v39; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v40; // [rsp+80h] [rbp-80h]
  const wchar_t *v41; // [rsp+88h] [rbp-78h]
  struct TraceLoggingCorrelationVector *v42; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v43[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v35 = 0LL;
  StringUuid = 0LL;
  memset_0(v43, 0, 0x208uLL);
  if ( a3 )
  {
    v8 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
           (CTraceCollector *)((char *)this + 104),
           v6,
           v7);
    if ( v8 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v8);
    }
    v9 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
      return 0LL;
    v9 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
  }
  v37 = 0LL;
  v41 = L"_collectweretwlogs";
  v38 = 0;
  v40 = L"true";
  v10 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx((char *)this + 104, v9);
  if ( v10 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v26 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectedWhenLocked_(v28, v26, v10, a3);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v29 = "Start";
      if ( !a3 )
        v29 = "Stop";
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"Stop", v27, v10, (__int64)v29);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v34.Data[0]) = 0;
      if ( (int)wil::wnf_is_published_nothrow(v30, &v34, v31, v32) >= 0 )
      {
        if ( LOBYTE(v34.Data[0]) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xEu,
              (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids);
          }
          goto LABEL_32;
        }
      }
    }
    String = AllocAndLoadString(0x1773u, 0LL);
    v35 = String;
    if ( !String )
    {
      v12 = 204LL;
      goto LABEL_69;
    }
    v22 = StringCchPrintfW(v43, 0x104uLL, String, (unsigned int)v10);
    if ( v22 < 0 )
    {
      v25 = 206LL;
      goto LABEL_51;
    }
LABEL_29:
    v18 = v43;
    if ( !v43[0] )
      v18 = v35;
    PublishWnfNotificationForTraceCollection(a2, v18);
LABEL_32:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
    if ( v35 )
      UHHeapFree((void **)&v35);
    if ( StringUuid )
      UHHeapFree((void **)&StringUuid);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v11 = "Start";
    if ( !a3 )
      v11 = "Stop";
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v11);
  }
  if ( a3 )
  {
    v35 = AllocAndLoadString(0x1770u, 0LL);
    if ( !v35 )
    {
      v12 = 157LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
      if ( v35 )
        UHHeapFree((void **)&v35);
      if ( StringUuid )
        UHHeapFree((void **)&StringUuid);
      return 2147942414LL;
    }
    v13 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
      v14 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v13);
    else
      v14 = 0LL;
    v15 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v14;
    if ( v15 )
      operator delete(v15);
    v16 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( !v16 )
    {
      v12 = 160LL;
      goto LABEL_69;
    }
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectionOverLockStarted_(v17, v16);
    }
    goto LABEL_29;
  }
  v42 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
  LOBYTE(v34.Data[0]) = 0;
  v39 = 0;
  WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v42, &v39, (bool *)&v34);
  if ( v38 == 1 )
  {
    v23 = UuidToStringW(v37 + 1, &StringUuid);
    if ( v23 )
    {
      v20 = v23;
      v21 = 176LL;
      goto LABEL_39;
    }
    v24 = AllocAndLoadString(0x1771u, 0LL);
    v35 = v24;
    if ( !v24 )
    {
      v12 = 180LL;
      goto LABEL_69;
    }
    v22 = StringCchPrintfW(v43, 0x104uLL, v24, StringUuid);
    if ( v22 < 0 )
    {
      v25 = 182LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)(unsigned int)v22);
      goto LABEL_40;
    }
    goto LABEL_29;
  }
  v20 = 13LL;
  v21 = 170LL;
LABEL_39:
  v22 = wil::details::in1diag3::Return_Win32(
          retaddr,
          v21,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
          (const char *)v20);
LABEL_40:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
  if ( v35 )
    UHHeapFree((void **)&v35);
  if ( StringUuid )
    UHHeapFree((void **)&StringUuid);
  return (unsigned int)v22;
}

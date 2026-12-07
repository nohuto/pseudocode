/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ds
 *     WPP_SF_s
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, int a2, char a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  __int64 v8; // r9
  int v9; // esi
  int v10; // eax
  const wchar_t *v11; // rdx
  int v12; // esi
  const char *v13; // r9
  __int64 v14; // rdx
  TraceLoggingCorrelationVector *v15; // rax
  TraceLoggingCorrelationVector *v16; // rax
  void *v17; // rcx
  struct TraceLoggingCorrelationVector *v18; // rbx
  WinlogonProvider *v19; // rcx
  unsigned __int16 *v20; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // ebx
  unsigned __int32 v25; // eax
  unsigned __int16 *v26; // rax
  __int64 v27; // rdx
  struct TraceLoggingCorrelationVector *v28; // rbx
  __int64 v29; // r8
  WinlogonProvider *v30; // rcx
  const char *v31; // rax
  wil *v32; // rcx
  bool *v33; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v34; // r9
  unsigned __int16 *String; // rax
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  struct _WNF_STATE_NAME v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v39; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  const UUID *v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v44; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v45; // [rsp+88h] [rbp-78h] BYREF
  struct TraceLoggingCorrelationVector *v46; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v47[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v39 = 0LL;
  StringUuid = 0LL;
  memset_0(v47, 0, 0x208uLL);
  if ( a3 )
  {
    v9 = 0;
    v10 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
            (CTraceCollector *)((char *)this + 104),
            v6,
            v7);
    if ( v10 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids,
        v10);
    }
    v11 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
    {
      return 0LL;
    }
    v11 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v9 = 1;
  }
  v41 = 0LL;
  v45 = L"_collectweretwlogs";
  v42 = 0;
  v44 = L"true";
  v12 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(
          (_QWORD *)this + 13,
          (__int64)v11,
          (__int64)v7,
          v8,
          v36,
          v9,
          v37,
          (__int64)&v45,
          (__int64)&v44,
          (__int64)&v41);
  if ( v12 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v28 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectedWhenLocked_(v30, v28, v12, a3);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = "Start";
      if ( !a3 )
      {
        v31 = "Stop";
      }
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)"Stop", v29, v12, v31);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v38.Value) = 0;
      if ( (int)wil::wnf_is_published_nothrow(v32, &v38, v33, v34) >= 0 )
      {
        if ( LOBYTE(v38.Value) )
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
    v39 = String;
    if ( !String )
    {
      v14 = 204LL;
      goto LABEL_69;
    }
    v24 = StringCchPrintfW(v47, 0x104uLL, String, (unsigned int)v12);
    if ( v24 < 0 )
    {
      v27 = 206LL;
      goto LABEL_51;
    }
LABEL_29:
    v20 = v47;
    if ( !v47[0] )
    {
      v20 = v39;
    }
    PublishWnfNotificationForTraceCollection(a2, v20);
LABEL_32:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v41);
    if ( v39 )
    {
      UHHeapFree((void **)&v39);
    }
    if ( StringUuid )
    {
      UHHeapFree((void **)&StringUuid);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v13 = "Start";
    if ( !a3 )
    {
      v13 = "Stop";
    }
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v13);
  }
  if ( a3 )
  {
    v39 = AllocAndLoadString(0x1770u, 0LL);
    if ( !v39 )
    {
      v14 = 157LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v41);
      if ( v39 )
      {
        UHHeapFree((void **)&v39);
      }
      if ( StringUuid )
      {
        UHHeapFree((void **)&StringUuid);
      }
      return 2147942414LL;
    }
    v15 = (TraceLoggingCorrelationVector *)operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
    {
      v16 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v15);
    }
    else
    {
      v16 = 0LL;
    }
    v17 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v16;
    if ( v17 )
    {
      operator delete(v17);
    }
    v18 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( !v18 )
    {
      v14 = 160LL;
      goto LABEL_69;
    }
    if ( WinlogonProvider::IsEnabled() )
    {
      WinlogonProvider::Instance();
      WinlogonProvider::TraceCollectionOverLockStarted_(v19, v18);
    }
    goto LABEL_29;
  }
  v46 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
  LOBYTE(v38.Value) = 0;
  v43 = 0;
  WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v46, &v43, (char *)&v38);
  if ( v42 == 1 )
  {
    v25 = UuidToStringW(v41 + 1, &StringUuid);
    if ( v25 )
    {
      v22 = v25;
      v23 = 176LL;
      goto LABEL_39;
    }
    v26 = AllocAndLoadString(0x1771u, 0LL);
    v39 = v26;
    if ( !v26 )
    {
      v14 = 180LL;
      goto LABEL_69;
    }
    v24 = StringCchPrintfW(v47, 0x104uLL, v26, StringUuid);
    if ( v24 < 0 )
    {
      v27 = 182LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)(unsigned int)v24);
      goto LABEL_40;
    }
    goto LABEL_29;
  }
  v22 = 13LL;
  v23 = 170LL;
LABEL_39:
  v24 = wil::details::in1diag3::Return_Win32(
          retaddr,
          v23,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
          (const char *)v22);
LABEL_40:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v41);
  if ( v39 )
  {
    UHHeapFree((void **)&v39);
  }
  if ( StringUuid )
  {
    UHHeapFree((void **)&StringUuid);
  }
  return (unsigned int)v24;
}

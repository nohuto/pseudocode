/*
 * XREFs of ?ReportTouchSwipePerformed_@TouchGestureTelemetry@@QEAAXIIMM_NU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 * Callers:
 *     ??$ReportTouchSwipePerformed@IAEAIAEBMAEBM_NU?$com_ptr@UIServiceProvider@@@winrt@@@TouchGestureTelemetry@@SAX$$QEAIAEAIAEBM2$$QEA_N$$QEAU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 * Callees:
 *     ??$capture@UIImmersiveMonitorManager@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU3@@winrt@@YA?AU?$com_ptr@UIImmersiveMonitorManager@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@433AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetCurrentImmersiveMonitor@TouchGestureHelper@@SA?AU?$com_ptr@UIImmersiveMonitor@@@winrt@@PEAUIImmersiveMonitorManager@@AEBUPoint@Foundation@Windows@3@@Z
 *     ?GetCurrentPoint@PointerPoint@Input@UI@Windows@winrt@@SA@I@Z
 *     ?Position@?$consume_Windows_UI_Input_IPointerPoint@UIPointerPoint@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Provider@TouchGestureLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=5
char __fastcall TouchGestureTelemetry::ReportTouchSwipePerformed_(
        __int64 a1,
        int a2,
        int a3,
        float a4,
        float a5,
        char a6,
        __int64 *a7)
{
  int v9; // edi
  int IsThreadRTL; // r15d
  __int64 v11; // r9
  int v12; // eax
  __int64 *v13; // rsi
  __int64 *CurrentPoint; // rax
  float *v15; // rax
  int v16; // eax
  int v17; // eax
  const struct _tlgProvider_t *v18; // rax
  const char *v19; // r9
  __int64 v20; // r8
  bool v21; // al
  int v23; // [rsp+20h] [rbp-98h]
  int v24; // [rsp+60h] [rbp-58h] BYREF
  int v25; // [rsp+64h] [rbp-54h] BYREF
  int v26[2]; // [rsp+68h] [rbp-50h] BYREF
  int v27; // [rsp+70h] [rbp-48h] BYREF
  int v28; // [rsp+74h] [rbp-44h] BYREF
  int v29; // [rsp+78h] [rbp-40h] BYREF
  int v30; // [rsp+7Ch] [rbp-3Ch] BYREF
  int v31; // [rsp+80h] [rbp-38h] BYREF
  __int64 v32; // [rsp+88h] [rbp-30h] BYREF
  _QWORD v33[2]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v35; // [rsp+C0h] [rbp+8h] BYREF
  char v36; // [rsp+D8h] [rbp+20h] BYREF

  v35 = a1;
  v9 = 0;
  if ( COERCE_FLOAT(LODWORD(a4) & _xmm) < COERCE_FLOAT(LODWORD(a5) & _xmm) )
  {
    LOBYTE(v9) = a5 > 0.0;
    v9 += 2;
  }
  else
  {
    LOBYTE(v9) = a4 > 0.0;
  }
  try
  {
    IsThreadRTL = Mirror_IsThreadRTL();
    LOBYTE(a5) = 0;
    v36 = 0;
    v12 = wil::wnf_query_nothrow<bool>(&WNF_TMCN_ISTABLETPOSTURE, (char *)&a5, &v36, v11);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        34LL,
        (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
        (const char *)(unsigned int)v12,
        v23);
    }
    v13 = a7;
    v35 = *a7;
    winrt::capture<IImmersiveMonitorManager,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
      &v32,
      (__int64 (__fastcall *)(__int64, SID *, void *, __int64 *))IUnknown_QueryService,
      &v35);
    CurrentPoint = winrt::Windows::UI::Input::PointerPoint::GetCurrentPoint(&v35, a2);
    v15 = (float *)winrt::impl::consume_Windows_UI_Input_IPointerPoint<winrt::Windows::UI::Input::IPointerPoint>::Position(
                     (struct IUnknown *)CurrentPoint,
                     v33);
    TouchGestureHelper::GetCurrentImmersiveMonitor(v26, v32, v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v35);
    v25 = 0;
    v16 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v26 + 24LL))(*(_QWORD *)v26, &v25);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        43LL,
        (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
        (const char *)(unsigned int)v16,
        v23);
    }
    v24 = 0;
    v17 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v26 + 80LL))(*(_QWORD *)v26, &v24);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        45LL,
        (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
        (const char *)(unsigned int)v17,
        v23);
    }
    v18 = TouchGestureLogging::Provider((__int64)retaddr);
    v19 = (const char *)v18;
    if ( *(_DWORD *)v18 > 5u )
    {
      LOBYTE(v18) = tlgKeywordOn((__int64)v18, 0x400000000000LL);
      if ( (_BYTE)v18 )
      {
        v33[0] = 0x2000000LL;
        v27 = v24;
        v28 = v25;
        LOBYTE(v35) = a6;
        v21 = LOBYTE(a5) && v36;
        LOBYTE(a5) = v21;
        v29 = IsThreadRTL;
        v30 = v9;
        v31 = a3;
        LOBYTE(v18) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                        (__int64)v19,
                        byte_18086D940,
                        v20,
                        (__int64)v19,
                        (__int64)&v31,
                        (__int64)&v30,
                        (__int64)&v29,
                        (__int64)&a5,
                        (__int64)&v35,
                        (__int64)&v28,
                        (__int64)&v27,
                        (__int64)v33);
      }
    }
    if ( *(_QWORD *)v26 )
    {
      LOBYTE(v18) = winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v26);
    }
    if ( v32 )
    {
      LOBYTE(v18) = winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v32);
    }
  }
  catch ( ... )
  {
    LOBYTE(v18) = wil::details::in1diag3::Log_CaughtException(
                    retaddr,
                    (void *)0x39,
                    (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchgesturetelemetry.h",
                    v19);
    v13 = a7;
  }
  if ( *v13 )
  {
    LOBYTE(v18) = winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v13);
  }
  return (char)v18;
}

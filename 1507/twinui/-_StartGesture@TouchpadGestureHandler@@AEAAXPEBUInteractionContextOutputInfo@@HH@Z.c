/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804EB028
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1804EAB70 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ @ 0x1804EB5EC (-Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1804EB704 (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  wil::TraceLoggingProvider *v11; // rax
  TouchPadGestureTelemetryImpl *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)a2 == 3 )
  {
    *((_DWORD *)this + 4) = 1;
  }
  else if ( *(_DWORD *)a2 == 4 )
  {
    *((_DWORD *)this + 4) = 2;
  }
  v14 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    v8 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           *((unsigned int *)this + 4),
           &v14);
    if ( v9 >= 0 )
    {
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v14 + 24LL))(
          v14,
          a3,
          a4,
          *((unsigned int *)a2 + 1),
          -2LL);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x76,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  v10 = *((_DWORD *)this + 4);
  v11 = TouchPadGestureTelemetryImpl::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    TouchPadGestureTelemetryImpl::Instance();
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v12, v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}

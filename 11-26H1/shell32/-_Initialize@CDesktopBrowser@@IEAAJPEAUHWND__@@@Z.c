/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800F1210
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFD60 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0DispatcherQueueHelper@@QEAA@XZ @ 0x1800F2690 (--0DispatcherQueueHelper@@QEAA@XZ.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18011CE54 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x180124F50 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1801A4A90 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1DispatcherQueueHelper@@QEAA@XZ @ 0x1801DBE74 (--1DispatcherQueueHelper@@QEAA@XZ.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1801EC938 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  DispatcherQueueHelper *v4; // rax
  DispatcherQueueHelper *v5; // rdi
  DispatcherQueueHelper *v7; // rdi
  HACCEL AcceleratorsW; // rax
  HWND v9; // rcx
  unsigned int Instance; // ebx
  int v11; // [rsp+30h] [rbp-28h] BYREF
  DispatcherQueueHelper *v12; // [rsp+38h] [rbp-20h] BYREF

  v4 = (DispatcherQueueHelper *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  if ( v4 )
    v4 = DispatcherQueueHelper::DispatcherQueueHelper(v4);
  v5 = (DispatcherQueueHelper *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v4;
  if ( v5 )
  {
    DispatcherQueueHelper::~DispatcherQueueHelper(v5);
    operator delete(v5, (const struct std::nothrow_t *)8);
  }
  if ( !*((_QWORD *)this + 29) )
    return 2147942414LL;
  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed(&v12);
  v7 = v12;
  if ( v12 )
  {
    v11 = 0;
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      ((unsigned __int64)v12 + 40) & -(__int64)(v12 != 0LL),
      &v11);
  }
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  v9 = (HWND)*((_QWORD *)this + 18);
  if ( v9 )
    SetPropW(v9, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  SecureBootToastHelper::CheckAndSendSecureBootNotification();
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v7);
  return Instance;
}

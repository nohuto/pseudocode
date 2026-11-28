/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180136B5C
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18006ED60 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x180070CCC (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180132C80 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x180132DA8 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132F70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180132F70.c)
 *     ?GetOldWorkAreas@@YAHPEAUtagRECT@@PEAK@Z @ 0x180132FE8 (-GetOldWorkAreas@@YAHPEAUtagRECT@@PEAK@Z.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x18013322C (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180136278 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  TraceLoggingCorrelationVector *v3; // rax
  __int64 v4; // rbx
  _DWORD *v5; // rdi
  HACCEL AcceleratorsW; // rax
  HDPA *v7; // rax
  HDPA *v8; // rdi
  HDPA v9; // rax
  HWND v10; // rcx
  volatile int *v11; // rdx
  unsigned int Instance; // edi
  void *lpMem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF

  *((_QWORD *)this + 18) = a2;
  v3 = (TraceLoggingCorrelationVector *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v3 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v3);
  lpMem = v3;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    &v15,
    (__int64)&lpMem);
  if ( lpMem )
    CZeroInitNew::operator delete(lpMem);
  v4 = v15;
  if ( v15 )
    IUnknown_ProfferService((char *)this + 16, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, v15 + 32);
  v5 = (_DWORD *)((char *)this + 720);
  if ( !(unsigned int)GetOldWorkAreas((struct tagRECT *)this + 29, (unsigned int *)this + 180) || !*v5 )
    *v5 = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  v7 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0LL;
    *((_DWORD *)v7 + 2) = -1;
    *((_BYTE *)v7 + 12) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 37) = v8;
  if ( v8 )
  {
    v9 = g_pfn_DPA_Create(1);
    *v8 = v9;
    if ( v9 )
      CDesktopBrowser::_AddCurLayout((HDPA **)this);
  }
  v10 = (HWND)*((_QWORD *)this + 18);
  if ( v10 )
    SetPropW(v10, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v11);
  return Instance;
}

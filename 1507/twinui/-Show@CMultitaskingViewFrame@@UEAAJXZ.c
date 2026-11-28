/*
 * XREFs of ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18009A100
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18009CC70 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x180093520 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x180093570 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z @ 0x180099D00 (-_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z.c)
 *     ?MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z @ 0x18009FED8 (-MultitaskingViewFrameShown_@MultitaskingViewTelemetry@@QEBAXIIAEBUCRect@Geometry@@@Z.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::Show(CMultitaskingViewFrame *this)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(CSwitchThumbnailFactory *, const struct _GUID *); // rdi
  _BOOL8 v4; // rdx
  void (__fastcall *v5)(CSwitchThumbnailFactory *, _BOOL8); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  wil::TraceLoggingProvider *v10; // rax
  MultitaskingViewTelemetry *v11; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+48h] [rbp+10h] BYREF
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0LL;
  v2 = *((_QWORD *)this + 298);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
    v13 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
            v2,
            &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
            &v17);
    if ( v13 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 299) + 384LL))(*((_QWORD *)this + 299), 0LL);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A7,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *, const struct _GUID *))(**((_QWORD **)this + 294) + 24LL);
  if ( v3 == CSwitchThumbnailFactory::BeginUpdates )
    CSwitchThumbnailFactory::BeginUpdates(*((CSwitchThumbnailFactory **)this + 294), &GUID_NULL);
  else
    v3(*((CSwitchThumbnailFactory **)this + 294), &GUID_NULL);
  v5 = *(void (__fastcall **)(CSwitchThumbnailFactory *, _BOOL8))(**((_QWORD **)this + 294) + 32LL);
  LOBYTE(v4) = 1;
  if ( v5 == CSwitchThumbnailFactory::EndUpdates )
    CSwitchThumbnailFactory::EndUpdates(*((CSwitchThumbnailFactory **)this + 294), v4);
  else
    v5(*((CSwitchThumbnailFactory **)this + 294), v4);
  v6 = CMultitaskingViewFrame::_CloakWindow(this, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v16 = 0;
    v8 = *((_QWORD *)this + 289);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v8 + 24LL))(*((_QWORD *)this + 289), &v16);
    v15 = 0;
    v9 = *((_QWORD *)this + 290);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(*((_QWORD *)this + 290), &v15);
    v10 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::MultitaskingViewFrameShown_(
        v11,
        v16,
        v15,
        (CMultitaskingViewFrame *)((char *)this + 2424));
    }
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  return v7;
}

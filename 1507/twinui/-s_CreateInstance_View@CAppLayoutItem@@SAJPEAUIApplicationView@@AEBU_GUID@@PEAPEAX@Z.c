/*
 * XREFs of ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180575900
 * Callers:
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRA.c)
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x1804C9ABC (-AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP.c)
 *     ?AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x180572C20 (-AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z.c)
 *     ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x1805743C0 (-ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItem@@U?$InterfaceList@UIAppLayoutItemBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D1050 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItem@@U-$InterfaceList@UIAppLayoutItemBuilde.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppLayoutItem@@QEAA@PEAUIApplicationView@@@Z @ 0x180575118 (--0CAppLayoutItem@@QEAA@PEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CAppLayoutItem::s_CreateInstance_View(
        struct IApplicationView *a1,
        const struct _GUID *a2,
        void **a3)
{
  CAppLayoutItem *v3; // rbx
  CAppLayoutItem *v7; // rax
  volatile int *v8; // rdx
  CAppLayoutItem *v9; // rax
  unsigned int v10; // esi
  __int64 (__fastcall *v11)(CAppLayoutItem *, volatile int *); // rdi
  CAppLayoutItem *v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v7 = (CAppLayoutItem *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v9 = CAppLayoutItem::CAppLayoutItem(v7, a1),
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v13, (__int64)v9),
        (v3 = v13) != 0LL) )
  {
    v10 = (**(__int64 (__fastcall ***)(CAppLayoutItem *, const struct _GUID *, void **))v13)(v13, a2, a3);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v3 )
  {
    v11 = *(__int64 (__fastcall **)(CAppLayoutItem *, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v8);
    else
      ((void (__fastcall *)(CAppLayoutItem *))v11)(v3);
  }
  return v10;
}

/*
 * XREFs of ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18006111C
 * Callers:
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800591E8 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z @ 0x180572B50 (-AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z.c)
 *     ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x1805743C0 (-ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUtagRECT@@1@Z @ 0x180061204 (--0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUtagRECT@@1@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItem@@U?$InterfaceList@UIAppLayoutItemBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D1050 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItem@@U-$InterfaceList@UIAppLayoutItemBuilde.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppLayoutItem::s_CreateInstance_Buffer(const struct _GUID *a1, void **a2)
{
  CAppLayoutItem *v2; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(CAppLayoutItem *); // rdi
  CAppLayoutItem *v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v11[0] = 0LL;
  v11[1] = 0LL;
  v10 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = CAppLayoutItem::CAppLayoutItem(v5, 4LL, v11, v11),
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v10, v6),
        (v2 = v10) != 0LL) )
  {
    v7 = (**(__int64 (__fastcall ***)(CAppLayoutItem *, const struct _GUID *, void **))v10)(v10, a1, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(CAppLayoutItem *))(*(_QWORD *)v2 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v8(v2);
  }
  return v7;
}

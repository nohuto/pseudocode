/*
 * XREFs of ?s_CreateInstance_Clone@CAppLayoutItem@@SAJW4APP_LAYOUT_ITEM_TYPE@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@PEAUtagRECT@@3AEBU_GUID@@PEAPEAX@Z @ 0x180575724
 * Callers:
 *     ?Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z @ 0x180575240 (-Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItem@@U?$InterfaceList@UIAppLayoutItemBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D1050 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItem@@U-$InterfaceList@UIAppLayoutItemBuilde.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@PEAUtagRECT@@3@Z @ 0x180575188 (--0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@.c)
 */

__int64 __fastcall CAppLayoutItem::s_CreateInstance_Clone(
        int a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 a6,
        CAppLayoutItem *a7)
{
  CAppLayoutItem *v7; // rsi
  CAppLayoutItem *v8; // rbx
  void *v13; // rax
  volatile int *v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // esi
  __int64 (__fastcall *v17)(CAppLayoutItem *, volatile int *); // rdi

  v7 = a7;
  v8 = 0LL;
  a7 = 0LL;
  *(_QWORD *)v7 = 0LL;
  v13 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13
    && (v15 = CAppLayoutItem::CAppLayoutItem((__int64)v13, a1, a2, a3, a4, a5),
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&a7, v15),
        (v8 = a7) != 0LL) )
  {
    v16 = (**(__int64 (__fastcall ***)(CAppLayoutItem *, GUID *, CAppLayoutItem *))a7)(
            a7,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            v7);
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v8 )
  {
    v17 = *(__int64 (__fastcall **)(CAppLayoutItem *, volatile int *))(*(_QWORD *)v8 + 16LL);
    if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v8,
        v14);
    else
      ((void (__fastcall *)(CAppLayoutItem *))v17)(v8);
  }
  return v16;
}

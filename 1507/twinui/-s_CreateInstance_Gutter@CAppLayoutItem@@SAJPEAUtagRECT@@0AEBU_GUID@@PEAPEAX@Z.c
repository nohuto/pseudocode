/*
 * XREFs of ?s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z @ 0x180575824
 * Callers:
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x180574C98 (-_CommitGutters@CAppLayout@@AEAAJXZ.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUtagRECT@@1@Z @ 0x180061204 (--0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@PEAUtagRECT@@1@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItem@@U?$InterfaceList@UIAppLayoutItemBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D1050 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItem@@U-$InterfaceList@UIAppLayoutItemBuilde.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppLayoutItem::s_CreateInstance_Gutter(
        struct tagRECT *a1,
        struct tagRECT *a2,
        const struct _GUID *a3,
        void **a4)
{
  CAppLayoutItem *v4; // rbx
  void *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // esi
  __int64 (__fastcall *v12)(CAppLayoutItem *, volatile int *); // rdi
  CAppLayoutItem *v14; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v14 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v10 = CAppLayoutItem::CAppLayoutItem((__int64)v8, 2, a1, a2),
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v14, v10),
        (v4 = v14) != 0LL) )
  {
    v11 = (**(__int64 (__fastcall ***)(CAppLayoutItem *, GUID *, void **))v14)(
            v14,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v4 )
  {
    v12 = *(__int64 (__fastcall **)(CAppLayoutItem *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItem,Microsoft::WRL::Details::InterfaceList<IAppLayoutItemBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v9);
    else
      ((void (__fastcall *)(CAppLayoutItem *))v12)(v4);
  }
  return v11;
}

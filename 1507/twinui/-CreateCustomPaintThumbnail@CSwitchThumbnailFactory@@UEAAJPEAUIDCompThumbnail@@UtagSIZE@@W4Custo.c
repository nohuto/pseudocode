/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180093A70
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E450 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x180096724 (-_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IDCompThumbnailParent **),
        struct tagSIZE a3,
        int a4,
        __int64 a5,
        struct IDCompThumbnailParent *a6)
{
  struct IDCompThumbnailParent *v6; // r12
  struct IDCompThumbnailParent *v8; // r14
  int v9; // eax
  int v10; // esi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct ISwitchThumbnailDeviceManager *v13; // r13
  CDCompAbstractThumbnail *v14; // rdi
  CDCompAbstractThumbnail *v15; // rax
  CDCompAbstractThumbnail *v16; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v17; // rbp
  char v18; // dl
  bool v19; // bp
  struct IDCompositionDesktopDevice *v20; // rax
  void (__fastcall *v21)(CDCompAbstractThumbnail *); // rdi
  struct IDCompThumbnailParent *v22; // rdi
  _QWORD v24[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CDCompAbstractThumbnail *v26; // [rsp+88h] [rbp+10h] BYREF
  struct tagSIZE v27; // [rsp+90h] [rbp+18h] BYREF
  int v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v6 = a6;
  a6 = 0LL;
  *(_QWORD *)v6 = 0LL;
  if ( a2 )
  {
    v9 = (**a2)(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &a6);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = (unsigned int)v9;
      v12 = 62LL;
LABEL_23:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v11);
      goto LABEL_24;
    }
    v8 = a6;
  }
  else
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 16);
    v8 = *(struct IDCompThumbnailParent **)(a1 + 16);
    a6 = v8;
  }
  v13 = *(struct ISwitchThumbnailDeviceManager **)(a1 + 32);
  *(_QWORD *)v6 = 0LL;
  v14 = 0LL;
  v24[1] = 0LL;
  v24[0] = 0LL;
  v15 = (CDCompAbstractThumbnail *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v15;
  v16 = v15;
  if ( v15 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v15);
    v17 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v16 = &CSolidColorThumbnail::`vftable';
    *((_QWORD *)v16 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v16 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_DWORD *)v16 + 143) = 1;
    if ( v17 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v17 + 8LL))(v17);
    v18 = v28;
    *(_QWORD *)v16 = &CDCompCustomPaintThumbnail::`vftable';
    *((_QWORD *)v16 + 2) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v16 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v16 + 72) = 0LL;
    v26 = 0LL;
    *((struct tagSIZE *)v16 + 73) = v27;
    v19 = v18 & 1;
    v24[0] = v16;
    *((_BYTE *)v16 + 424) = (unsigned __int8)(~v18 & 2) >> 1;
    v20 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v13 + 72LL))(v13);
    v10 = CDCompCustomPaintThumbnail::_CreateVisual(v16, v20, &v27, v19);
    if ( v10 < 0
      || (v10 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                  v16,
                  &v27,
                  v8,
                  v13,
                  (struct ISwitchThumbnailFactory *)a1),
          v10 < 0) )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    }
    else
    {
      v21 = *(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v16 + 8LL);
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v16);
      else
        v21(v16);
      v14 = v16;
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v16 + 16LL))(v16);
      v10 = 0;
    }
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, __int64, struct IDCompThumbnailParent *))v14)(
              v14,
              a5,
              v6);
    if ( v14 )
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    v10 = -2147024882;
  }
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 70LL;
    goto LABEL_23;
  }
LABEL_24:
  v22 = a6;
  if ( a6 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v10;
}

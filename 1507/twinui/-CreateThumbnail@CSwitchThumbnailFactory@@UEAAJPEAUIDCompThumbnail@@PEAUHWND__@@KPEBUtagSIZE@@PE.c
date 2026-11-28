/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180093D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180096F68 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  struct tagSIZE *v8; // r15
  int v10; // eax
  int v11; // esi
  int cx; // eax
  int cy; // ecx
  __int64 v14; // r12
  struct ISwitchThumbnailDeviceManager *v15; // r14
  _QWORD *v16; // rdi
  void *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // rsi
  int v23; // eax
  __int64 v24; // r12
  __int64 v25; // r14
  _QWORD *v26; // r14
  _QWORD *v27; // r12
  int v28; // ecx
  int v29; // ecx
  __int128 v30; // xmm0
  __int64 v31; // r14
  void (__fastcall *v32)(_QWORD *); // rdi
  struct IDCompThumbnailParent *v33; // rdi
  struct tagSIZE v35; // [rsp+48h] [rbp-99h] BYREF
  struct tagSIZE v36; // [rsp+50h] [rbp-91h] BYREF
  struct IDCompThumbnailParent *v37; // [rsp+58h] [rbp-89h] BYREF
  int v38; // [rsp+60h] [rbp-81h]
  void *v39; // [rsp+68h] [rbp-79h] BYREF
  __int128 v40; // [rsp+70h] [rbp-71h]
  struct IDCompThumbnailParent *v41; // [rsp+80h] [rbp-61h]
  void **v42; // [rsp+88h] [rbp-59h]
  struct ISwitchThumbnailDeviceManager *v43; // [rsp+90h] [rbp-51h]
  const struct _GUID *v44; // [rsp+98h] [rbp-49h]
  struct ISwitchThumbnailFactory *v45; // [rsp+A0h] [rbp-41h]
  int v46; // [rsp+A8h] [rbp-39h] BYREF
  __int128 v47; // [rsp+ACh] [rbp-35h]
  _BYTE v48[24]; // [rsp+BCh] [rbp-25h] BYREF
  char v49; // [rsp+D4h] [rbp-Dh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+3Fh]

  v8 = 0LL;
  v44 = a7;
  v38 = a4;
  *(_QWORD *)&v40 = a3;
  *a8 = 0LL;
  v45 = this;
  v42 = a8;
  v37 = 0LL;
  if ( a2 )
  {
    v10 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
            a2,
            &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
            &v37);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_48;
    }
    v41 = v37;
  }
  else
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((char *)this + 16);
    v41 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    v37 = v41;
  }
  cx = 0;
  cy = 0;
  v35.cx = 0;
  v35.cy = 0;
  if ( a5 )
  {
    v36 = *a5;
    cx = v36.cx;
    v35 = v36;
    cy = v36.cy;
  }
  v14 = *((_QWORD *)this + 5);
  if ( cx > 0 && cy > 0 )
    v8 = &v35;
  v15 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  v43 = v15;
  v16 = 0LL;
  v36 = 0LL;
  *v42 = 0LL;
  v17 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v39 = v17;
  v18 = v17;
  if ( v17 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v17);
    v18[72] = 0LL;
    *v18 = &CDCompWindowThumbnail::`vftable';
    v18[2] = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
    v18[73] = 0LL;
    v18[74] = 0LL;
    *((_DWORD *)v18 + 150) = 0;
    v18[3] = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    v18[76] = 0LL;
    v19 = *(_QWORD *)v15;
    v39 = 0LL;
    v36 = (struct tagSIZE)v18;
    v20 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(v19 + 72))(v15);
    v21 = v20;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    v22 = v18[57];
    v18[57] = v21;
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    v18[72] = v40;
    v23 = v38;
    v18[73] = v14;
    v24 = v18[57];
    *((_DWORD *)v18 + 150) = v23;
    v25 = v18[16];
    if ( v25 )
    {
      v18[16] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v18 + 16;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24 + 48LL))(v24, v18 + 16);
    if ( v11 < 0 )
      goto LABEL_41;
    if ( v8 )
    {
      v35 = *v8;
    }
    else if ( a6 )
    {
      v35 = (struct tagSIZE)__PAIR64__(a6->bottom - a6->top, a6->right - a6->left);
    }
    else
    {
      v11 = DwmpQueryWindowThumbnailSourceSize(v18[72], (*((unsigned __int8 *)v18 + 600) >> 4) & 1, &v35);
      if ( v11 < 0 )
        goto LABEL_41;
    }
    if ( v18[74] )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v18[55] + 112LL))(v18[55], v18[74]);
      v18[74] = 0LL;
      v26 = v18 + 16;
    }
    v27 = v18 + 76;
    if ( v18[76] )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v26 + 136LL))(*v26, v18[76]);
    v28 = *((_DWORD *)v18 + 150);
    memset(v48, 0, sizeof(v48));
    v29 = v28 | 9;
    v49 = 0;
    *((struct tagSIZE *)&v40 + 1) = v35;
    *(_QWORD *)&v40 = 0LL;
    v46 = v29;
    *(_DWORD *)&v48[17] = 1;
    v47 = v40;
    if ( a6 )
    {
      v30 = (__int128)*a6;
      v46 = v29 | 2;
      *(_OWORD *)v48 = v30;
    }
    v31 = *v27;
    if ( *v27 )
    {
      *v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v11 = DwmpCreateSharedThumbnailVisual(v18[73], v18[72], 2LL, &v46, v18[57], v18 + 76, v18 + 74);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v18[16] + 128LL))(v18[16], *v27, 1LL);
    if ( v11 >= 0 )
    {
      v11 = CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)v18, &v35, v41, v43, v45);
      if ( v11 >= 0 )
      {
        v32 = *(void (__fastcall **)(_QWORD *))(*v18 + 8LL);
        if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v18);
        else
          v32(v18);
        v16 = v18;
        (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
        v11 = 0;
        goto LABEL_42;
      }
    }
LABEL_41:
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_42:
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, void **))*v16)(v16, v44, v42);
    if ( v16 )
      (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
    goto LABEL_46;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v11 = -2147024882;
LABEL_46:
  if ( v11 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v11);
LABEL_48:
  v33 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return (unsigned int)v11;
}

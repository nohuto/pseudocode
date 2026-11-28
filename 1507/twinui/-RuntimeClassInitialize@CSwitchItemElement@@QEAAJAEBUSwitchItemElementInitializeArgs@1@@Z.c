/*
 * XREFs of ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x18008A9C0
 * Callers:
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9A40 (-CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactor.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x18007CD44 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E450 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180094340 (-RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitc.c)
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@PEAUIObservableObjectArray@@W4ContextMenuOptions@@@Z @ 0x180094580 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A8A20 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CSwitchItemElement::RuntimeClassInitialize(
        CSwitchItemElement *this,
        const struct CSwitchItemElement::SwitchItemElementInitializeArgs *a2)
{
  __int128 *v2; // rax
  char *v3; // r8
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  _QWORD *v16; // r14
  struct ISwitchThumbnailFactory *v17; // rsi
  __int64 (__usercall *v18)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **); // rbx
  __int64 v19; // rdi
  struct IDCompThumbnailParent *v20; // r13
  struct ISwitchThumbnailDeviceManager *v21; // rax
  CDCompAbstractThumbnail *v22; // r14
  CDCompAbstractThumbnail *v23; // rax
  CDCompAbstractThumbnail *v24; // rdi
  int v25; // esi
  struct Microsoft::WRL::Details::ModuleBase *v26; // r15
  __int64 (__fastcall *v27)(); // rbx
  __int64 v28; // rax
  __int64 (__fastcall **v29)(_QWORD, _QWORD, _QWORD); // rax
  struct IDCompThumbnailParent *v30; // rdi
  struct ISwitchThumbnailFactory *v32; // r15
  _QWORD *v33; // r13
  __int64 v34; // rdi
  __int64 (__fastcall ***v35)(_QWORD, GUID *, struct IDCompThumbnailParent **); // rdi
  __int64 (__usercall *v36)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **); // rbx
  CDCompAbstractThumbnail *v37; // r14
  __int64 v38; // rdi
  struct IDCompThumbnailParent *v39; // rdi
  int v40; // eax
  int v41; // edi
  CDCompAbstractThumbnail *v42; // rax
  CDCompAbstractThumbnail *v43; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v44; // rax
  __int64 v45; // rax
  __int64 (__fastcall **v46)(_QWORD, _QWORD, _QWORD); // rax
  struct IDCompThumbnailParent *v47; // rsi
  void (__fastcall *v48)(CDCompAbstractThumbnail *, char); // rdi
  __int64 v49; // rdi
  _QWORD *v50; // rax
  _QWORD *v51; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v52; // rsi
  __int64 v53; // rax
  __int64 *v54; // rbx
  const struct CSwitchItemElement::SwitchItemElementInitializeArgs *v55; // r13
  __int64 v56; // rsi
  _QWORD *v57; // rax
  _QWORD *v58; // rdi
  __int64 v59; // rdx
  int v60; // r15d
  struct Microsoft::WRL::Details::ModuleBase *v61; // r15
  __int64 (__fastcall *v62)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **); // rdi
  int v63; // eax
  int v64; // eax
  __int64 v65; // rsi
  __int64 v66; // r15
  __int64 v67; // r13
  _QWORD *v68; // rax
  _QWORD *v69; // r14
  struct Microsoft::WRL::Details::ModuleBase *v70; // rsi
  __int128 v71; // xmm0
  __int64 v72; // rdi
  __int64 v73; // rdi
  __int64 v74; // rdi
  __int64 v75; // r13
  __int64 v76; // rsi
  int v77; // eax
  CMultitaskingViewElementBase ***v78; // rsi
  __int64 v79; // rax
  int v80; // eax
  __int64 v81; // rax
  CMultitaskingViewElementBase **v82; // rsi
  __int64 (__fastcall *v83)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **); // rdi
  int v84; // eax
  SwitchItem *v85; // rdi
  struct IIconLoader *v86; // r15
  unsigned int v87; // r13d
  __int64 (__fastcall *v88)(SwitchItem *__hidden, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct IIconLoader *); // rsi
  __int64 v89; // r14
  int v90; // eax
  __int64 v91; // rsi
  __int64 v92; // r15
  _QWORD *v93; // rsi
  _DWORD *v94; // rdi
  IMalloc *v95; // r8
  struct Microsoft::WRL::Details::ModuleBase *v96; // r14
  __int64 v97; // rax
  int v98; // eax
  _QWORD *v99; // rsi
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rsi
  __int64 v103; // r15
  _DWORD *v104; // rsi
  _DWORD *v105; // rdi
  IMalloc *v106; // r8
  struct Microsoft::WRL::Details::ModuleBase *v107; // r14
  struct IDCompThumbnailParent *v108; // [rsp+30h] [rbp-D0h] BYREF
  CDCompAbstractThumbnail *v109; // [rsp+38h] [rbp-C8h] BYREF
  CDCompAbstractThumbnail *v110; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v111; // [rsp+48h] [rbp-B8h] BYREF
  CDCompAbstractThumbnail *v112; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v113; // [rsp+58h] [rbp-A8h] BYREF
  struct IDCompThumbnailParent *v114; // [rsp+60h] [rbp-A0h]
  _QWORD *v115; // [rsp+68h] [rbp-98h] BYREF
  CDCompAbstractThumbnail *v116; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v117; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v118; // [rsp+80h] [rbp-80h] BYREF
  __int64 v119; // [rsp+88h] [rbp-78h] BYREF
  CDCompAbstractThumbnail *v120; // [rsp+90h] [rbp-70h]
  __int64 v121; // [rsp+98h] [rbp-68h] BYREF
  CDCompAbstractThumbnail *v122; // [rsp+A0h] [rbp-60h]
  _DWORD *v123; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v124; // [rsp+B0h] [rbp-50h]
  struct tagSIZE v125; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v126; // [rsp+C0h] [rbp-40h]
  struct tagSIZE v127; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v128; // [rsp+D0h] [rbp-30h]
  __int64 *v129; // [rsp+D8h] [rbp-28h]
  __int64 v130; // [rsp+E0h] [rbp-20h]
  __int64 *v131; // [rsp+E8h] [rbp-18h]
  __int64 *v132; // [rsp+F0h] [rbp-10h]
  CSwitchItemElement *v133; // [rsp+F8h] [rbp-8h]
  char v134; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  struct ISwitchThumbnailDeviceManager *v137; // [rsp+178h] [rbp+78h]
  struct ISwitchThumbnailDeviceManager *v138; // [rsp+178h] [rbp+78h]
  struct ISwitchThumbnailDeviceManager *v139; // [rsp+178h] [rbp+78h]
  BOOL v140; // [rsp+178h] [rbp+78h]

  v2 = *(__int128 **)a2;
  v3 = (char *)this + 272;
  v6 = 2LL;
  do
  {
    v3 += 128;
    v7 = *v2;
    v2 += 8;
    *((_OWORD *)v3 - 8) = v7;
    *((_OWORD *)v3 - 7) = *(v2 - 7);
    *((_OWORD *)v3 - 6) = *(v2 - 6);
    *((_OWORD *)v3 - 5) = *(v2 - 5);
    *((_OWORD *)v3 - 4) = *(v2 - 4);
    *((_OWORD *)v3 - 3) = *(v2 - 3);
    *((_OWORD *)v3 - 2) = *(v2 - 2);
    *((_OWORD *)v3 - 1) = *(v2 - 1);
    --v6;
  }
  while ( v6 );
  *(_OWORD *)v3 = *v2;
  *((_QWORD *)v3 + 2) = *((_QWORD *)v2 + 2);
  v8 = *((_QWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 232) = *(_OWORD *)v8;
  *(_OWORD *)((char *)this + 248) = *(_OWORD *)(v8 + 16);
  *((_QWORD *)this + 33) = *(_QWORD *)(v8 + 32);
  *((_QWORD *)this + 80) = *((_QWORD *)this + 32);
  v9 = *((_QWORD *)a2 + 3);
  if ( *((_QWORD *)this + 71) != v9 )
  {
    if ( v9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)a2 + 3));
    v10 = *((_QWORD *)this + 71);
    *((_QWORD *)this + 71) = v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *((_QWORD *)a2 + 5);
  if ( *((_QWORD *)this + 70) != v11 )
  {
    if ( v11 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)a2 + 5));
    v12 = *((_QWORD *)this + 70);
    *((_QWORD *)this + 70) = v11;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = *((_QWORD *)a2 + 7);
  if ( *((_QWORD *)this + 69) != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*((_QWORD *)a2 + 7));
    v14 = *((_QWORD *)this + 69);
    *((_QWORD *)this + 69) = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = *((_QWORD *)this + 10);
  v16 = (_QWORD *)((char *)this + 80);
  v17 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 69);
  if ( v15 )
  {
    *v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v18 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)v17 + 104LL);
  if ( v18 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    *v16 = 0LL;
    v19 = *((_QWORD *)v17 + 2);
    v125 = (struct tagSIZE)0x100000001LL;
    v114 = 0LL;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v20 = (struct IDCompThumbnailParent *)*((_QWORD *)v17 + 2);
    v21 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)v17 + 4);
    *v16 = 0LL;
    v22 = 0LL;
    v114 = v20;
    v137 = v21;
    v122 = 0LL;
    v109 = 0LL;
    v23 = (CDCompAbstractThumbnail *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v112 = v23;
    v24 = v23;
    if ( v23 )
    {
      CDCompAbstractThumbnail::CDCompAbstractThumbnail(v23);
      v26 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v24 = &CSolidColorThumbnail::`vftable';
      *((_QWORD *)v24 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      *((_QWORD *)v24 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      *((_DWORD *)v24 + 143) = 1;
      if ( v26 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v26 + 8LL))(v26);
      *(_QWORD *)v24 = &CEmptyThumbnail::`vftable';
      v109 = v24;
      *((_QWORD *)v24 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      v112 = 0LL;
      *((_QWORD *)v24 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      v25 = CEmptyThumbnail::RuntimeClassInitialize(v24, &v125, v20, v137, v17);
      if ( v25 >= 0 )
      {
        if ( v24 )
        {
          v27 = *(__int64 (__fastcall **)())(*(_QWORD *)v24 + 8LL);
          if ( v27 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v24);
          else
            ((void (__fastcall *)(CDCompAbstractThumbnail *))v27)(v24);
        }
        v122 = v24;
        v22 = v24;
        if ( v24 )
        {
          v28 = *(_QWORD *)v24;
          v109 = 0LL;
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(v28 + 16))(v24);
        }
        v25 = 0;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v112);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v109);
      }
      if ( v25 >= 0 )
        v25 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, char *))v22)(
                v22,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                (char *)this + 80);
      if ( v22 )
      {
        v29 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
        v122 = 0LL;
        ((void (__fastcall *)(CDCompAbstractThumbnail *))v29[2])(v22);
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v112);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v109);
      v25 = -2147024882;
    }
    if ( v25 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v25);
    v30 = v114;
    if ( v114 )
    {
      v114 = 0LL;
      (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v16 = (_QWORD *)((char *)this + 80);
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, char *))v18)(
            v17,
            0LL,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)this + 80);
  }
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x18,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v25);
    return (unsigned int)v25;
  }
  v32 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 69);
  v33 = (_QWORD *)((char *)this + 608);
  v34 = *((_QWORD *)this + 76);
  if ( v34 )
  {
    *v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDCompThumbnailParent **))*v16;
  v36 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)v32 + 104LL);
  if ( v36 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    v37 = 0LL;
    v127 = (struct tagSIZE)0x100000001LL;
    *v33 = 0LL;
    v108 = 0LL;
    if ( v35 )
    {
      v40 = (**v35)(v35, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &v108);
      v41 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA7,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v40);
        Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(&v108);
        goto LABEL_78;
      }
      v39 = v108;
    }
    else
    {
      v38 = *((_QWORD *)v32 + 2);
      if ( v38 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v38 + 8LL))(*((_QWORD *)v32 + 2));
      v39 = (struct IDCompThumbnailParent *)*((_QWORD *)v32 + 2);
      v108 = v39;
    }
    v138 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)v32 + 4);
    *v33 = 0LL;
    v120 = 0LL;
    v110 = 0LL;
    v42 = (CDCompAbstractThumbnail *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v116 = v42;
    v43 = v42;
    if ( v42 )
    {
      CDCompAbstractThumbnail::CDCompAbstractThumbnail(v42);
      *(_QWORD *)v43 = &CSolidColorThumbnail::`vftable';
      *((_QWORD *)v43 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      *((_QWORD *)v43 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      v44 = Microsoft::WRL::Details::ModuleBase::module_;
      *((_DWORD *)v43 + 143) = 1;
      if ( v44 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v44 + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v43 = &CEmptyThumbnail::`vftable';
      v110 = v43;
      *((_QWORD *)v43 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      v116 = 0LL;
      *((_QWORD *)v43 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      v41 = CEmptyThumbnail::RuntimeClassInitialize(v43, &v127, v39, v138, v32);
      if ( v41 >= 0 )
      {
        if ( v43 )
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v43 + 8LL))(v43);
        v120 = v43;
        v37 = v43;
        if ( v43 )
        {
          v45 = *(_QWORD *)v43;
          v110 = 0LL;
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(v45 + 16))(v43);
        }
        v41 = 0;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v116);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v110);
      }
      if ( v41 >= 0 )
        v41 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, char *))v37)(
                v37,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                (char *)this + 608);
      if ( v37 )
      {
        v46 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
        v120 = 0LL;
        ((void (__fastcall *)(CDCompAbstractThumbnail *))v46[2])(v37);
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v116);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v110);
      v41 = -2147024882;
    }
    if ( v41 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v41);
    v47 = v108;
    if ( v108 )
    {
      v108 = 0LL;
      (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v47 + 16LL))(v47);
    }
  }
  else
  {
    v41 = ((__int64 (__fastcall *)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, char *))v36)(
            v32,
            *v16,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)this + 608);
  }
LABEL_78:
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v41);
    return (unsigned int)v41;
  }
  v48 = *(void (__fastcall **)(CDCompAbstractThumbnail *, char))(*(_QWORD *)*v33 + 224LL);
  if ( v48 == CDCompAbstractThumbnail::SetMaintainAspectRatio )
    *(_BYTE *)(*v33 + 408LL) = 0;
  else
    v48((CDCompAbstractThumbnail *)*v33, 0);
  v49 = *((_QWORD *)this + 81);
  if ( v49 )
  {
    *((_QWORD *)this + 81) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  *((_QWORD *)this + 81) = 0LL;
  v119 = 0LL;
  v50 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v118 = v50;
  v51 = v50;
  if ( !v50 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v118);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v52 = Microsoft::WRL::Details::ModuleBase::module_;
  *v50 = &IMiracastDeviceChallengeListener::`vftable';
  *v50 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)v50 + 3) = 1;
  if ( v52 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v52 + 8LL))(v52);
  v118 = 0LL;
  *v51 = &WeakReference::CWeakReference<CSwitchItemElement>::`vftable';
  v51[2] = this;
  (*(void (__fastcall **)(_QWORD *))(*v51 + 8LL))(v51);
  *((_QWORD *)this + 81) = v51;
  v53 = *v51;
  v119 = 0LL;
  (*(void (__fastcall **)(_QWORD *))(v53 + 16))(v51);
  v54 = (__int64 *)*((_QWORD *)this + 81);
  v129 = v54;
  if ( v54 )
    (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
  v55 = a2;
  v56 = *((_QWORD *)this + 74);
  v133 = this;
  v134 = 1;
  v139 = *(struct ISwitchThumbnailDeviceManager **)a2;
  if ( v56 )
  {
    *((_QWORD *)this + 74) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  *((_QWORD *)this + 74) = 0LL;
  v57 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v113 = v57;
  v58 = v57;
  if ( !v57 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v113);
    v59 = 46LL;
    v60 = -2147024882;
    goto LABEL_194;
  }
  v57[1] = 0LL;
  v57[2] = 0LL;
  v57[3] = 0LL;
  v57[4] = 0LL;
  v57[5] = 0LL;
  v57[6] = 0LL;
  v57[7] = 0LL;
  *((_BYTE *)v57 + 64) = 1;
  v57[9] = 0LL;
  v57[10] = 0LL;
  v57[11] = 0LL;
  v57[12] = 0LL;
  v57[13] = 0LL;
  *((_DWORD *)v57 + 28) = 0;
  v57[15] = 0LL;
  v57[16] = 0LL;
  v57[17] = 0LL;
  v57[18] = 0LL;
  *((_DWORD *)v57 + 38) = 0;
  v57[20] = 0LL;
  *((_BYTE *)v57 + 168) = 0;
  v57[22] = 0LL;
  v57[23] = 0LL;
  v57[24] = 0LL;
  *v57 = &CShrinkButtonElement::`vftable';
  v57[27] = 0LL;
  v57[28] = 0LL;
  v57[29] = 0LL;
  v57[30] = 0LL;
  *v57 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)v57 + 67) = 1;
  v61 = Microsoft::WRL::Details::ModuleBase::module_;
  v57[31] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IMultitaskingViewDragSource'};
  v57[32] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v61 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v61 + 8LL))(v61);
  *v58 = &SwitchItemThumbnailElement::`vftable';
  v113 = 0LL;
  v58[31] = &SwitchItemThumbnailElement::`vftable'{for `IMultitaskingViewDragSource'};
  v58[32] = &SwitchItemThumbnailElement::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>,1,0>'};
  v58[40] = 0LL;
  v58[41] = 0LL;
  v58[53] = 0LL;
  v58[69] = 0LL;
  v58[70] = 0LL;
  v58[71] = 0LL;
  v58[72] = 0LL;
  v58[73] = 0LL;
  v58[74] = 0LL;
  v58[75] = 0LL;
  v60 = SwitchItemThumbnailElement::RuntimeClassInitialize(
          v58,
          v139,
          *((_QWORD *)a2 + 7),
          *((_QWORD *)a2 + 3),
          *((_QWORD *)a2 + 8),
          *((_DWORD *)a2 + 3));
  if ( v60 >= 0 )
  {
    v60 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, char *))*v58)(
            v58,
            &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
            (char *)this + 592);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v113);
    if ( !v58 )
      goto LABEL_102;
  }
  (*(void (__fastcall **)(_QWORD *))(*v58 + 16LL))(v58);
LABEL_102:
  if ( v60 < 0 )
  {
    v59 = 46LL;
    goto LABEL_194;
  }
  v62 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)this
                                                                                                  + 64LL);
  if ( v62 == CMultitaskingViewElementBase::AddChild )
    v63 = CMultitaskingViewElementBase::AddChild(this, *((CMultitaskingViewElementBase ***)this + 74));
  else
    v63 = v62(this, *((CMultitaskingViewElementBase ***)this + 74));
  v60 = v63;
  if ( v63 < 0 )
  {
    v59 = 47LL;
    goto LABEL_194;
  }
  v64 = *((_DWORD *)a2 + 2);
  if ( !v64 )
    goto LABEL_147;
  v65 = *((_QWORD *)this + 73);
  v140 = v64 == 2;
  if ( v65 )
  {
    *((_QWORD *)this + 73) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  }
  v66 = *((_QWORD *)a2 + 7);
  v67 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 73) = 0LL;
  v121 = 0LL;
  v111 = 0LL;
  v68 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  v115 = v68;
  v69 = v68;
  if ( v68 )
  {
    v70 = Microsoft::WRL::Details::ModuleBase::module_;
    v68[1] = 0LL;
    v68[2] = 0LL;
    v68[3] = 0LL;
    v68[4] = 0LL;
    v68[5] = 0LL;
    v68[6] = 0LL;
    v68[7] = 0LL;
    *((_BYTE *)v68 + 64) = 1;
    v68[9] = 0LL;
    v68[10] = 0LL;
    v68[11] = 0LL;
    v68[12] = 0LL;
    v68[13] = 0LL;
    *((_DWORD *)v68 + 28) = 0;
    v68[15] = 0LL;
    v68[16] = 0LL;
    v68[17] = 0LL;
    v68[18] = 0LL;
    *((_DWORD *)v68 + 38) = 0;
    v68[20] = 0LL;
    *((_BYTE *)v68 + 168) = 0;
    v68[22] = 0LL;
    v68[23] = 0LL;
    v68[24] = 0LL;
    *v68 = &CMultitaskingViewButtonElement::`vftable';
    v68[25] = &IBackgroundActivator::`vftable';
    *((_DWORD *)v68 + 53) = 1;
    *v68 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement,IGlyphButton,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CMultitaskingViewButtonElement'};
    v68[25] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement,IGlyphButton,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( v70 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v70 + 8LL))(v70);
    v111 = v69;
    *v69 = &CGlyphButtonElement::`vftable'{for `CMultitaskingViewButtonElement'};
    v69[25] = &CGlyphButtonElement::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)((char *)v69 + 220) = 0LL;
    v69[44] = 0LL;
    v69[45] = 0LL;
    v69[46] = 0LL;
    v69[47] = 0LL;
    v69[48] = 0LL;
    *((_BYTE *)v69 + 396) = 1;
    *((_WORD *)v69 + 108) = -5957;
    *((_DWORD *)v69 + 87) = v140;
    v71 = *(_OWORD *)((char *)this + 424);
    v115 = 0LL;
    *(_OWORD *)((char *)v69 + 220) = v71;
    *(_OWORD *)((char *)v69 + 236) = *(_OWORD *)((char *)this + 440);
    *(_OWORD *)((char *)v69 + 252) = *(_OWORD *)((char *)this + 456);
    *(_OWORD *)((char *)v69 + 268) = *(_OWORD *)((char *)this + 472);
    *(_OWORD *)((char *)v69 + 284) = *(_OWORD *)((char *)this + 488);
    *(_OWORD *)((char *)v69 + 300) = *(_OWORD *)((char *)this + 504);
    *(_OWORD *)((char *)v69 + 316) = *(_OWORD *)((char *)this + 520);
    *(_OWORD *)((char *)v69 + 332) = *(_OWORD *)((char *)this + 536);
    if ( (__int64 *)v69[46] != v54 )
    {
      if ( v54 )
        (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
      v72 = v69[46];
      v69[46] = v54;
      if ( v72 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    }
    if ( v69[45] != v66 )
    {
      if ( v66 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 8LL))(v66);
      v73 = v69[45];
      v69[45] = v66;
      if ( v73 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    if ( v69[44] != v67 )
    {
      if ( v67 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
      v74 = v69[44];
      v69[44] = v67;
      if ( v74 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = v69[45];
    *((_DWORD *)v69 + 98) = 13017;
    v76 = v69[10];
    if ( v76 )
    {
      v69[10] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, _QWORD *))(*(_QWORD *)v75 + 104LL))(
            v75,
            0LL,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            v69 + 10);
    v60 = v77;
    if ( v77 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v69 + 8LL))(v69);
      v79 = *v69;
      v111 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v79 + 16))(v69);
      v78 = (CMultitaskingViewElementBase ***)((char *)this + 584);
      v80 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, char *))*v69)(
              v69,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (char *)this + 584);
      v60 = v80;
      if ( v80 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xD2,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
          (const char *)(unsigned int)v80);
      v81 = *v69;
      v121 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v81 + 16))(v69);
      goto LABEL_139;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      (const char *)(unsigned int)v77);
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v111);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v111);
    v60 = -2147024882;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xD1,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
    (const char *)(unsigned int)v60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v121);
  v78 = (CMultitaskingViewElementBase ***)((char *)this + 584);
LABEL_139:
  if ( v60 < 0 )
  {
    v59 = 66LL;
    goto LABEL_194;
  }
  v82 = *v78;
  v83 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)this
                                                                                                  + 64LL);
  if ( v83 == CMultitaskingViewElementBase::AddChild )
    v84 = CMultitaskingViewElementBase::AddChild(this, v82);
  else
    v84 = v83(this, v82);
  v60 = v84;
  if ( v84 < 0 )
  {
    v59 = 68LL;
    goto LABEL_194;
  }
  v55 = a2;
LABEL_147:
  v85 = (SwitchItem *)*((_QWORD *)this + 71);
  v86 = (struct IIconLoader *)*((_QWORD *)v55 + 4);
  v87 = *((_DWORD *)v55 + 18);
  v88 = *(__int64 (__fastcall **)(SwitchItem *__hidden, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct IIconLoader *))(*(_QWORD *)v85 + 64LL);
  if ( v88 == SwitchItem::LoadIconW )
  {
    v89 = 0LL;
    if ( v85 != (SwitchItem *)64 )
      v89 = *((_QWORD *)this + 71);
    v90 = (*(__int64 (__fastcall **)(struct IIconLoader *, _QWORD, char *, char *, unsigned int, __int64))(*(_QWORD *)v86 + 24LL))(
            v86,
            *((_QWORD *)v85 + 3),
            (char *)this + 320,
            (char *)this + 328,
            v87,
            v89);
  }
  else
  {
    v90 = v88(v85, (const struct tagSIZE *)this + 40, (const struct tagSIZE *)this + 41, v87, v86);
  }
  v60 = v90;
  if ( v90 >= 0 )
  {
    v91 = *((_QWORD *)this + 71);
    v128 = v54;
    if ( v54 )
      (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
    v92 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v91 + 32LL))(v91);
    v93 = 0LL;
    v126 = 0LL;
    v94 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v94 )
    {
      v124 = v54;
      if ( v54 )
        (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
      *(_QWORD *)v94 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      v96 = Microsoft::WRL::Details::ModuleBase::module_;
      v94[3] = 1;
      if ( v96 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v96 + 8LL))(v96);
      *(_QWORD *)v94 = &ObservablePropertyCallback<_lambda_74f09e33168e027a958b6b4dade44e34_>::`vftable';
      *((_QWORD *)v94 + 2) = v54;
      if ( v54 )
        (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
      *((_QWORD *)v94 + 3) = 0LL;
      if ( v54 )
      {
        v97 = *v54;
        v124 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v97 + 16))(v54);
      }
      v93 = v94;
    }
    v117 = v93;
    v126 = 0LL;
    v98 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
            (_QWORD *)(v92 + 8),
            &v117,
            v95);
    v99 = v117;
    v60 = v98;
    if ( v117 )
    {
      v100 = *v117;
      v117 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v100 + 16))(v99);
    }
    if ( v60 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
        (const char *)(unsigned int)v60);
    if ( v54 )
    {
      v101 = *v54;
      v128 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v101 + 16))(v54);
    }
    if ( v60 >= 0 )
    {
      v102 = *((_QWORD *)this + 71);
      v132 = v54;
      if ( v54 )
        (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
      v103 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v102 + 24LL))(v102);
      v130 = 0LL;
      v104 = 0LL;
      v105 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v105 )
      {
        v131 = v54;
        if ( v54 )
          (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
        *(_QWORD *)v105 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
        v107 = Microsoft::WRL::Details::ModuleBase::module_;
        v105[3] = 1;
        if ( v107 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v107 + 8LL))(v107);
        *(_QWORD *)v105 = &ObservablePropertyCallback<_lambda_f0e63100b373ad76121173ae9915cc40_>::`vftable';
        *((_QWORD *)v105 + 2) = v54;
        if ( v54 )
          (*(void (__fastcall **)(__int64 *))(*v54 + 8))(v54);
        *((_QWORD *)v105 + 3) = 0LL;
        if ( v54 )
          (*(void (__fastcall **)(__int64 *))(*v54 + 16))(v54);
        v104 = v105;
      }
      v123 = v104;
      v60 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
              (_QWORD *)(v103 + 24),
              &v123,
              v106);
      if ( v123 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v123 + 16LL))(v123);
      if ( v60 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4C,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
          (const char *)(unsigned int)v60);
      if ( v54 )
        (*(void (__fastcall **)(__int64 *))(*v54 + 16))(v54);
      if ( v60 >= 0 )
      {
        v60 = 0;
        goto LABEL_196;
      }
      v59 = 90LL;
    }
    else
    {
      v59 = 82LL;
    }
  }
  else
  {
    v59 = 73LL;
  }
LABEL_194:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v59,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    (const char *)(unsigned int)v60);
  (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)this + 80LL))(this);
LABEL_196:
  if ( v54 )
    (*(void (__fastcall **)(__int64 *))(*v54 + 16))(v54);
  return (unsigned int)v60;
}

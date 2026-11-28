/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@PEAUIObservableObjectArray@@W4ContextMenuOptions@@@Z @ 0x180094580
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x18008A9C0 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x18007CD44 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E450 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180094340 (-RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitc.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A8A20 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::RuntimeClassInitialize(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int128 *v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdi
  _QWORD *v11; // r15
  struct ISwitchThumbnailFactory *v12; // r13
  __int64 (__fastcall *v13)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rbx
  __int64 v14; // rdi
  CDCompAbstractThumbnail *v15; // r12
  struct ISwitchThumbnailDeviceManager *v16; // rax
  CDCompAbstractThumbnail *v17; // rax
  CDCompAbstractThumbnail *v18; // r15
  int v19; // edi
  struct Microsoft::WRL::Details::ModuleBase *v20; // rdi
  void (__fastcall *v21)(CDCompAbstractThumbnail *); // rbx
  __int64 v22; // rax
  __int64 (__fastcall **v23)(_QWORD, _QWORD, _QWORD); // rax
  struct IDCompThumbnailParent *v24; // r15
  __int64 v25; // rdx
  struct ISwitchThumbnailFactory *v26; // r13
  _QWORD *v27; // r12
  __int64 v28; // rdi
  __int64 (__fastcall ***v29)(_QWORD, GUID *, struct IDCompThumbnailParent **); // rdi
  __int64 (__fastcall *v30)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rbx
  __int64 v31; // rdi
  struct IDCompThumbnailParent *v32; // rdi
  int v33; // eax
  struct IDCompThumbnailParent *v34; // rax
  CDCompAbstractThumbnail *v35; // r12
  CDCompAbstractThumbnail *v36; // rax
  CDCompAbstractThumbnail *v37; // r15
  __int64 v38; // rax
  __int64 (__fastcall **v39)(_QWORD, _QWORD, _QWORD); // rax
  struct IDCompThumbnailParent *v40; // r15
  struct ISwitchThumbnailFactory *v41; // r13
  _QWORD *v42; // r15
  __int64 v43; // rdi
  __int64 (__fastcall ***v44)(_QWORD, GUID *, struct IDCompThumbnailParent **); // rdi
  __int64 (__fastcall *v45)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rbx
  __int64 v46; // rdi
  struct IDCompThumbnailParent *v47; // rdi
  int v48; // eax
  CDCompAbstractThumbnail *v49; // r12
  CDCompAbstractThumbnail *v50; // rax
  CDCompAbstractThumbnail *v51; // r15
  __int64 v52; // rax
  __int64 (__fastcall **v53)(_QWORD, _QWORD, _QWORD); // rax
  struct IDCompThumbnailParent *v54; // r15
  __int64 v56; // rcx
  __int64 v57; // rax
  __int128 v58; // xmm0
  __int64 v59; // rdi
  __int64 v60; // rbx
  __int64 v61; // rbx
  __int64 v62; // rdi
  _QWORD *v63; // rax
  _QWORD *v64; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v65; // rsi
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 v68; // rsi
  __int64 v69; // r13
  _DWORD *v70; // rsi
  _DWORD *v71; // rdi
  IMalloc *v72; // r8
  struct Microsoft::WRL::Details::ModuleBase *v73; // r15
  int v74; // r15d
  struct ISwitchThumbnailDeviceManager *v75; // [rsp+30h] [rbp-D0h]
  struct IDCompThumbnailParent *v76; // [rsp+38h] [rbp-C8h]
  struct IDCompThumbnailParent *v77; // [rsp+38h] [rbp-C8h]
  struct IDCompThumbnailParent *v78; // [rsp+38h] [rbp-C8h]
  CDCompAbstractThumbnail *v79; // [rsp+40h] [rbp-C0h] BYREF
  CDCompAbstractThumbnail *v80; // [rsp+48h] [rbp-B8h] BYREF
  CDCompAbstractThumbnail *v81; // [rsp+50h] [rbp-B0h] BYREF
  struct IDCompThumbnailParent *v82; // [rsp+58h] [rbp-A8h]
  CDCompAbstractThumbnail *v83; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+68h] [rbp-98h] BYREF
  CDCompAbstractThumbnail *v85; // [rsp+70h] [rbp-90h] BYREF
  CDCompAbstractThumbnail *v86; // [rsp+78h] [rbp-88h] BYREF
  CDCompAbstractThumbnail *v87; // [rsp+80h] [rbp-80h]
  __int64 v88; // [rsp+88h] [rbp-78h] BYREF
  CDCompAbstractThumbnail *v89; // [rsp+90h] [rbp-70h]
  _DWORD *v90; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v91; // [rsp+A0h] [rbp-60h] BYREF
  CDCompAbstractThumbnail *v92; // [rsp+A8h] [rbp-58h]
  struct tagSIZE v93; // [rsp+B0h] [rbp-50h] BYREF
  struct tagSIZE v94; // [rsp+B8h] [rbp-48h] BYREF
  struct tagSIZE v95; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-38h]
  __int64 v97; // [rsp+D0h] [rbp-30h]
  __int64 v98; // [rsp+D8h] [rbp-28h]
  __int64 v99; // [rsp+E0h] [rbp-20h]
  __int64 v100; // [rsp+E8h] [rbp-18h]
  char v101; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  struct IDCompThumbnailParent *v103; // [rsp+158h] [rbp+58h] BYREF
  struct IDCompThumbnailParent *v104; // [rsp+160h] [rbp+60h] BYREF
  __int64 v105; // [rsp+168h] [rbp+68h]

  v105 = a4;
  *(_QWORD *)(a1 + 208) = *((_QWORD *)a2 + 15);
  v7 = a2;
  if ( *(_QWORD *)(a1 + 216) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v9 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 216) = a3;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *(_QWORD *)(a1 + 80);
  v11 = (_QWORD *)(a1 + 80);
  v12 = *(struct ISwitchThumbnailFactory **)(a1 + 216);
  if ( v10 )
  {
    *v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v13 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v12 + 104LL);
  if ( v13 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    *v11 = 0LL;
    v14 = *((_QWORD *)v12 + 2);
    v94 = (struct tagSIZE)0x100000001LL;
    v82 = 0LL;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v76 = (struct IDCompThumbnailParent *)*((_QWORD *)v12 + 2);
    v15 = 0LL;
    v82 = v76;
    v16 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)v12 + 4);
    *v11 = 0LL;
    v89 = 0LL;
    v81 = 0LL;
    v75 = v16;
    v17 = (CDCompAbstractThumbnail *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v85 = v17;
    v18 = v17;
    if ( v17 )
    {
      CDCompAbstractThumbnail::CDCompAbstractThumbnail(v17);
      v20 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v18 = &CSolidColorThumbnail::`vftable';
      *((_QWORD *)v18 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      *((_QWORD *)v18 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      *((_DWORD *)v18 + 143) = 1;
      if ( v20 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v20 + 8LL))(v20);
      *(_QWORD *)v18 = &CEmptyThumbnail::`vftable';
      v81 = v18;
      *((_QWORD *)v18 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      *((_QWORD *)v18 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      v85 = 0LL;
      v19 = CEmptyThumbnail::RuntimeClassInitialize(v18, &v94, v76, v75, v12);
      if ( v19 >= 0 )
      {
        if ( v18 )
        {
          v21 = *(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v18 + 8LL);
          if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v18);
          else
            v21(v18);
        }
        v89 = v18;
        v15 = v18;
        if ( v18 )
        {
          v22 = *(_QWORD *)v18;
          v81 = 0LL;
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(v22 + 16))(v18);
        }
        v19 = 0;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v85);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
      }
      if ( v19 >= 0 )
        v19 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, __int64))v15)(
                v15,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                a1 + 80);
      if ( v15 )
      {
        v23 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
        v89 = 0LL;
        ((void (__fastcall *)(CDCompAbstractThumbnail *))v23[2])(v15);
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v85);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
      v19 = -2147024882;
    }
    if ( v19 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v19);
    v24 = v82;
    if ( v82 )
    {
      v82 = 0LL;
      (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v11 = (_QWORD *)(a1 + 80);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, __int64))v13)(
            v12,
            0LL,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a1 + 80);
  }
  if ( v19 < 0 )
  {
    v25 = 12LL;
    goto LABEL_101;
  }
  v26 = *(struct ISwitchThumbnailFactory **)(a1 + 216);
  v27 = (_QWORD *)(a1 + 240);
  v28 = *(_QWORD *)(a1 + 240);
  if ( v28 )
  {
    *v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDCompThumbnailParent **))*v11;
  v30 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v26 + 104LL);
  if ( v30 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    v93 = (struct tagSIZE)0x100000001LL;
    *v27 = 0LL;
    v103 = 0LL;
    if ( v29 )
    {
      v33 = (**v29)(v29, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &v103);
      v19 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA7,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v33);
        Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(&v103);
        goto LABEL_67;
      }
      v32 = v103;
    }
    else
    {
      v31 = *((_QWORD *)v26 + 2);
      if ( v31 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31 + 8LL))(*((_QWORD *)v26 + 2));
      v32 = (struct IDCompThumbnailParent *)*((_QWORD *)v26 + 2);
      v103 = v32;
    }
    v34 = (struct IDCompThumbnailParent *)*((_QWORD *)v26 + 4);
    *v27 = 0LL;
    v35 = 0LL;
    v77 = v34;
    v92 = 0LL;
    v80 = 0LL;
    v36 = (CDCompAbstractThumbnail *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v86 = v36;
    v37 = v36;
    if ( v36 )
    {
      CDCompAbstractThumbnail::CDCompAbstractThumbnail(v36);
      *((_DWORD *)v37 + 143) = 1;
      *(_QWORD *)v37 = &CSolidColorThumbnail::`vftable';
      *((_QWORD *)v37 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      *((_QWORD *)v37 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v37 = &CEmptyThumbnail::`vftable';
      v80 = v37;
      *((_QWORD *)v37 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      v86 = 0LL;
      *((_QWORD *)v37 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      v19 = CEmptyThumbnail::RuntimeClassInitialize(v37, &v93, v32, v77, v26);
      if ( v19 >= 0 )
      {
        if ( v37 )
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v37 + 8LL))(v37);
        v92 = v37;
        v35 = v37;
        if ( v37 )
        {
          v38 = *(_QWORD *)v37;
          v80 = 0LL;
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(v38 + 16))(v37);
        }
        v19 = 0;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v86);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
      }
      if ( v19 >= 0 )
        v19 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, __int64))v35)(
                v35,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                a1 + 240);
      if ( v35 )
      {
        v39 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v35;
        v92 = 0LL;
        ((void (__fastcall *)(CDCompAbstractThumbnail *))v39[2])(v35);
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v80);
      v19 = -2147024882;
    }
    if ( v19 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v19);
    v40 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v27 = (_QWORD *)(a1 + 240);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, __int64))v30)(
            v26,
            *v11,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a1 + 240);
  }
LABEL_67:
  if ( v19 < 0 )
  {
    v25 = 13LL;
    goto LABEL_101;
  }
  v41 = *(struct ISwitchThumbnailFactory **)(a1 + 216);
  v42 = (_QWORD *)(a1 + 224);
  v43 = *(_QWORD *)(a1 + 224);
  if ( v43 )
  {
    *v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDCompThumbnailParent **))*v27;
  v45 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v41 + 104LL);
  if ( v45 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    v95 = (struct tagSIZE)0x100000001LL;
    *v42 = 0LL;
    v104 = 0LL;
    if ( v44 )
    {
      v48 = (**v44)(v44, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &v104);
      v19 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA7,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v48);
        Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(&v104);
        goto LABEL_99;
      }
      v47 = v104;
    }
    else
    {
      v46 = *((_QWORD *)v41 + 2);
      if ( v46 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v46 + 8LL))(*((_QWORD *)v41 + 2));
      v47 = (struct IDCompThumbnailParent *)*((_QWORD *)v41 + 2);
      v104 = v47;
    }
    v49 = 0LL;
    v78 = (struct IDCompThumbnailParent *)*((_QWORD *)v41 + 4);
    v87 = 0LL;
    v79 = 0LL;
    *v42 = 0LL;
    v50 = (CDCompAbstractThumbnail *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
    v83 = v50;
    v51 = v50;
    if ( v50 )
    {
      CDCompAbstractThumbnail::CDCompAbstractThumbnail(v50);
      *((_DWORD *)v51 + 143) = 1;
      *(_QWORD *)v51 = &CSolidColorThumbnail::`vftable';
      *((_QWORD *)v51 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      *((_QWORD *)v51 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v51 = &CEmptyThumbnail::`vftable';
      v79 = v51;
      *((_QWORD *)v51 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
      v83 = 0LL;
      *((_QWORD *)v51 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
      v19 = CEmptyThumbnail::RuntimeClassInitialize(v51, &v95, v47, v78, v41);
      if ( v19 >= 0 )
      {
        if ( v51 )
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v51 + 8LL))(v51);
        v87 = v51;
        v49 = v51;
        if ( v51 )
        {
          v52 = *(_QWORD *)v51;
          v79 = 0LL;
          (*(void (__fastcall **)(CDCompAbstractThumbnail *))(v52 + 16))(v51);
        }
        v19 = 0;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v83);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
      }
      if ( v19 >= 0 )
        v19 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, __int64))v49)(
                v49,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                a1 + 224);
      if ( v49 )
      {
        v53 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v49;
        v87 = 0LL;
        ((void (__fastcall *)(CDCompAbstractThumbnail *))v53[2])(v49);
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v83);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
      v19 = -2147024882;
    }
    if ( v19 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v19);
    v54 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v54 + 16LL))(v54);
    }
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, __int64))v45)(
            v41,
            *v27,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a1 + 224);
  }
LABEL_99:
  if ( v19 < 0 )
  {
    v25 = 14LL;
LABEL_101:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      (const char *)(unsigned int)v19);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x15,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  v56 = a1 + 272;
  v57 = 2LL;
  do
  {
    v56 += 128LL;
    v58 = *v7;
    v7 += 8;
    *(_OWORD *)(v56 - 128) = v58;
    *(_OWORD *)(v56 - 112) = *(v7 - 7);
    *(_OWORD *)(v56 - 96) = *(v7 - 6);
    *(_OWORD *)(v56 - 80) = *(v7 - 5);
    *(_OWORD *)(v56 - 64) = *(v7 - 4);
    *(_OWORD *)(v56 - 48) = *(v7 - 3);
    *(_OWORD *)(v56 - 32) = *(v7 - 2);
    *(_OWORD *)(v56 - 16) = *(v7 - 1);
    --v57;
  }
  while ( v57 );
  v59 = v105;
  *(_OWORD *)v56 = *v7;
  *(_QWORD *)(v56 + 16) = *((_QWORD *)v7 + 2);
  if ( *(_QWORD *)(a1 + 552) != v59 )
  {
    if ( v59 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 8LL))(v59);
    v60 = *(_QWORD *)(a1 + 552);
    *(_QWORD *)(a1 + 552) = v59;
    if ( v60 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = a5;
  if ( *(_QWORD *)(a1 + 568) != a5 )
  {
    v84 = a5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v84);
    v84 = *(_QWORD *)(a1 + 568);
    *(_QWORD *)(a1 + 568) = v61;
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&v84);
  }
  *(_DWORD *)(a1 + 604) = a6;
  v62 = *(_QWORD *)(a1 + 584);
  if ( v62 )
  {
    *(_QWORD *)(a1 + 584) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  *(_QWORD *)(a1 + 584) = 0LL;
  v88 = 0LL;
  v63 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v91 = v63;
  v64 = v63;
  if ( v63 )
  {
    v65 = Microsoft::WRL::Details::ModuleBase::module_;
    *v63 = &IMiracastDeviceChallengeListener::`vftable';
    *v63 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    *((_DWORD *)v63 + 3) = 1;
    if ( v65 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v65 + 8LL))(v65);
    v91 = 0LL;
    *v64 = &WeakReference::CWeakReference<SwitchItemThumbnailElement>::`vftable';
    v64[2] = a1;
    (*(void (__fastcall **)(_QWORD *))(*v64 + 8LL))(v64);
    *(_QWORD *)(a1 + 584) = v64;
    v66 = *v64;
    v88 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(v66 + 16))(v64);
    v67 = *(_QWORD *)(a1 + 584);
    v99 = v67;
    if ( v67 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
    v68 = *(_QWORD *)(a1 + 552);
    v100 = a1;
    v101 = 1;
    v96 = v67;
    if ( v67 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
    v69 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v68 + 40LL))(v68);
    v97 = 0LL;
    v70 = 0LL;
    v71 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v71 )
    {
      v98 = v67;
      if ( v67 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
      v73 = Microsoft::WRL::Details::ModuleBase::module_;
      v71[3] = 1;
      *(_QWORD *)v71 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( v73 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v73 + 8LL))(v73);
      *(_QWORD *)v71 = &ObservablePropertyCallback<_lambda_3dc425777d6d30cd0564c3f8fc392792_>::`vftable';
      *((_QWORD *)v71 + 2) = v67;
      if ( v67 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
      *((_QWORD *)v71 + 3) = 0LL;
      if ( v67 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
      v70 = v71;
    }
    v90 = v70;
    v74 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
            (_QWORD *)(v69 + 8),
            &v90,
            v72);
    if ( v90 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v90 + 16LL))(v90);
    if ( v74 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
        (const char *)(unsigned int)v74);
    if ( v67 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    if ( v74 >= 0 )
    {
      v74 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        (const char *)(unsigned int)v74);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
    if ( v67 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    return (unsigned int)v74;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v91);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}

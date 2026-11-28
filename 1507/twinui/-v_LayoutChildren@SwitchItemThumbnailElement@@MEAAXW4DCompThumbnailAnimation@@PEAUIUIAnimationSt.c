/*
 * XREFs of ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095480
 * Callers:
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180095330 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180096F00 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180096F68 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A8A20 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NXZ @ 0x180381678 (-IsEnabled@MultitaskingViewTelemetry@@SA_NXZ.c)
 *     ?SwitchItemLoadError_@MultitaskingViewTelemetry@@QEBAXJ@Z @ 0x180392834 (-SwitchItemLoadError_@MultitaskingViewTelemetry@@QEBAXJ@Z.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FA0 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FF4 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

void __fastcall SwitchItemThumbnailElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _GUID *v3; // rdi
  volatile int *v7; // rdx
  void (__fastcall *v8)(struct _GUID *, const struct _GUID *); // rbx
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rdx
  struct _GUID *v12; // rcx
  unsigned int (__fastcall *v13)(CSwitchThumbnailFactory *, volatile int *); // rbx
  CSwitchThumbnailFactory *(__fastcall *v14)(CSwitchThumbnailFactory *, char); // rbx
  LONG v15; // edx
  __int64 v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  LONG v21; // eax
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rbx
  double v26; // xmm7_8
  LONG v27; // eax
  int v28; // eax
  int v29; // ecx
  bool v30; // zf
  __int64 **v31; // r12
  __int64 *v32; // rsi
  __int64 *v33; // rsi
  struct ISwitchThumbnailFactory *v34; // r15
  __int64 v35; // r14
  HWND *v36; // rax
  struct IDCompThumbnail *v37; // rsi
  HWND v38; // r14
  __int64 v39; // rax
  __int64 (__fastcall *v40)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, HWND, int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **); // rbx
  int v41; // eax
  int SharedThumbnailVisual; // r14d
  __int64 *v43; // r15
  unsigned __int8 *v44; // rsi
  unsigned __int8 *v45; // rax
  unsigned __int8 *v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // r15
  __int64 v50; // r14
  __int64 v51; // rax
  _QWORD *v52; // r15
  int v53; // eax
  __int128 v54; // xmm0
  __int64 v55; // rax
  __int64 v56; // rsi
  MultitaskingViewTelemetry *v57; // rcx
  __int64 *v58; // r15
  __int64 v59; // rsi
  __int64 OuterBorderInfo; // r14
  __int64 InnerBorderInfo; // rbx
  int v62; // eax
  __int64 v63; // rbx
  __int64 (__fastcall *v64)(__int64, int *, unsigned int, __int64); // rsi
  int v65[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct tagSIZE v66; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 *v67; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v68; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v69; // [rsp+70h] [rbp-98h]
  void *v70; // [rsp+80h] [rbp-88h] BYREF
  struct tagSIZE *v71; // [rsp+88h] [rbp-80h]
  struct IDCompThumbnailParent *v72; // [rsp+90h] [rbp-78h]
  struct ISwitchThumbnailFactory *v73; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v74; // [rsp+A8h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v76[44]; // [rsp+C0h] [rbp-48h] BYREF
  char v77; // [rsp+ECh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v3 = *(struct _GUID **)(a1 + 216);
  if ( !v3 )
    goto LABEL_19;
  (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v3->Data1 + 8LL))(v3);
  (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v3->Data1 + 8LL))(v3);
  v8 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&v3->Data1 + 24LL);
  if ( (char *)v8 == (char *)CSwitchThumbnailFactory::BeginUpdates )
  {
    v9 = *(_QWORD *)&v3[2].Data1;
    v8 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v9 + 24LL);
    if ( v8 == CSwitchThumbnailDeviceManager::BeginUpdates )
    {
      if ( ++*(_DWORD *)(v9 + 116) == 1 )
      {
        v10 = *(_QWORD *)(v9 + 16);
        if ( v10 )
        {
          if ( *(_QWORD *)(v9 + 24) )
          {
            memset(v76, 0, 40);
            (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 40LL))(v10, v76);
            *(double *)(v9 + 120) = (double)*(int *)&v76[32] / (double)*(int *)&v76[24];
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v9 + 24) + 72LL))(
              *(_QWORD *)(v9 + 24),
              v11,
              0LL);
          }
        }
      }
      goto LABEL_11;
    }
    v12 = *(struct _GUID **)&v3[2].Data1;
  }
  else
  {
    v12 = v3;
  }
  v8(v12, &GUID_NULL);
LABEL_11:
  v13 = *(unsigned int (__fastcall **)(CSwitchThumbnailFactory *, volatile int *))(*(_QWORD *)&v3->Data1 + 16LL);
  if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)&v3->Data4[4], v7) )
    {
      v14 = *(CSwitchThumbnailFactory *(__fastcall **)(CSwitchThumbnailFactory *, char))(*(_QWORD *)&v3->Data1 + 128LL);
      if ( v14 == CSwitchThumbnailFactory::`vector deleting destructor' )
        CSwitchThumbnailFactory::`vector deleting destructor'((CSwitchThumbnailFactory *)v3, 1);
      else
        v14((CSwitchThumbnailFactory *)v3, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    ((void (__fastcall *)(struct _GUID *))v13)(v3);
  }
LABEL_19:
  v15 = *(_DWORD *)(a1 + 52);
  v16 = *(_QWORD *)(a1 + 80);
  rc.left = *(_DWORD *)(a1 + 48);
  rc.right = rc.left + 1;
  rc.top = v15;
  rc.bottom = v15 + 1;
  (*(void (__fastcall **)(__int64, tagRECT *, _QWORD, __int64))(*(_QWORD *)v16 + 24LL))(v16, &rc, a2, a3);
  if ( *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) != *(_DWORD *)(a1 + 232)
    || *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) != *(_DWORD *)(a1 + 236) )
  {
    v17 = *(_QWORD *)(a1 + 216);
    v18 = *(_QWORD *)(a1 + 80);
    LODWORD(v67) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
    HIDWORD(v67) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
    *(_QWORD *)v65 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int8 *, GUID *, int *))(*(_QWORD *)v17 + 104LL))(
            v17,
            v18,
            v67,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            v65);
    if ( v19 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 184LL))(
              *(_QWORD *)(a1 + 224),
              *(_QWORD *)v65);
      if ( v20 >= 0 )
      {
        v21 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
        rc.right = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
        rc.bottom = v21;
        *(_QWORD *)&rc.left = 0LL;
        v22 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *, _QWORD, _QWORD))(**(_QWORD **)v65 + 24LL))(
                *(_QWORD *)v65,
                &rc,
                0LL,
                0LL);
        if ( v22 >= 0 )
        {
          v23 = *(_QWORD *)v65;
          if ( *(_QWORD *)(a1 + 240) != *(_QWORD *)v65 )
          {
            v24 = *(_QWORD *)v65;
            if ( *(_QWORD *)v65 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v65 + 8LL))(*(_QWORD *)v65);
              v23 = *(_QWORD *)v65;
            }
            v25 = *(_QWORD *)(a1 + 240);
            *(_QWORD *)(a1 + 240) = v24;
            if ( v25 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              v23 = *(_QWORD *)v65;
            }
          }
          LODWORD(v67) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
          HIDWORD(v67) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
          *(_QWORD *)(a1 + 232) = v67;
          if ( v23 )
          {
            *(_QWORD *)v65 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v65);
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2D,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v65);
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v65);
    }
  }
  v26 = DOUBLE_1_0;
  GetMessageExtraInfo();
  if ( *(_DWORD *)(a1 + 88) == 1 && *(_DWORD *)(a1 + 92) == 1 && !*(_QWORD *)(a1 + 120) )
    v26 = *(double *)(a1 + 208);
  v27 = *(_DWORD *)(a1 + 236);
  rc.right = *(_DWORD *)(a1 + 232);
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = v27;
  InflateRect(&rc, (int)((double)rc.right * (1.0 - v26) * -0.5), (int)((double)v27 * (1.0 - v26) * -0.5));
  (*(void (__fastcall **)(_QWORD, tagRECT *, __int64))(**(_QWORD **)(a1 + 240) + 24LL))(*(_QWORD *)(a1 + 240), &rc, 3LL);
  v28 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v29 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v30 = *(_BYTE *)(a1 + 64) == 0;
  v68 = __PAIR64__(v29, v28);
  if ( !v30 )
  {
    v31 = (__int64 **)(a1 + 576);
    if ( !*(_QWORD *)(a1 + 576) || v28 != *(_DWORD *)(a1 + 596) || v29 != *(_DWORD *)(a1 + 600) )
    {
      v32 = *v31;
      if ( *v31 )
      {
        *v31 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
      }
      v33 = *v31;
      v34 = *(struct ISwitchThumbnailFactory **)(a1 + 216);
      v35 = *(_QWORD *)(a1 + 552);
      v73 = v34;
      if ( v33 )
      {
        *v31 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v33 + 16))(v33);
      }
      v36 = (HWND *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 40LL))(v35);
      v37 = *(struct IDCompThumbnail **)(a1 + 224);
      v38 = *v36;
      v39 = *(_QWORD *)v34;
      *(_QWORD *)&v69 = v38;
      v40 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, HWND, int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **))(v39 + 56);
      if ( v40 == CSwitchThumbnailFactory::CreateThumbnail )
      {
        *v31 = 0LL;
        *(_QWORD *)v65 = 0LL;
        if ( !v37 )
        {
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((char *)v34 + 16);
          v72 = (struct IDCompThumbnailParent *)*((_QWORD *)v34 + 2);
          *(_QWORD *)v65 = v72;
LABEL_52:
          v74 = v68;
          v66 = (struct tagSIZE)*((_QWORD *)v34 + 5);
          if ( (int)v68 <= 0 || SHIDWORD(v68) <= 0 )
            v71 = 0LL;
          else
            v71 = (struct tagSIZE *)&v74;
          v43 = (__int64 *)*((_QWORD *)v34 + 4);
          *(_QWORD *)&rc.left = v43;
          *v31 = 0LL;
          v44 = 0LL;
          v67 = 0LL;
          v45 = (unsigned __int8 *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
          v70 = v45;
          v46 = v45;
          if ( !v45 )
          {
            Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v70);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
            SharedThumbnailVisual = -2147024882;
LABEL_84:
            if ( SharedThumbnailVisual < 0 )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x32,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                (const char *)(unsigned int)SharedThumbnailVisual);
            v56 = *(_QWORD *)v65;
            if ( *(_QWORD *)v65 )
            {
              *(_QWORD *)v65 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
            }
            goto LABEL_89;
          }
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v45);
          *((_QWORD *)v46 + 72) = 0LL;
          *(_QWORD *)v46 = &CDCompWindowThumbnail::`vftable';
          *((_QWORD *)v46 + 2) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
          *((_QWORD *)v46 + 73) = 0LL;
          *((_QWORD *)v46 + 74) = 0LL;
          *((_DWORD *)v46 + 150) = 0;
          *((_QWORD *)v46 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
          *((_QWORD *)v46 + 76) = 0LL;
          v47 = *v43;
          v70 = 0LL;
          v67 = v46;
          v48 = (*(__int64 (__fastcall **)(__int64 *))(v47 + 72))(v43);
          v49 = v48;
          if ( v48 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
          v50 = *((_QWORD *)v46 + 57);
          *((_QWORD *)v46 + 57) = v49;
          if ( v50 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          *((struct tagSIZE *)v46 + 73) = v66;
          *((_QWORD *)v46 + 72) = v69;
          v66 = (struct tagSIZE)*((_QWORD *)v46 + 57);
          *((_DWORD *)v46 + 150) = 0x40000000;
          v51 = *((_QWORD *)v46 + 16);
          *(_QWORD *)&v69 = v51;
          if ( v51 )
          {
            *((_QWORD *)v46 + 16) = 0LL;
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v69);
          }
          SharedThumbnailVisual = (*(__int64 (__fastcall **)(struct tagSIZE, unsigned __int8 *))(**(_QWORD **)&v66 + 48LL))(
                                    v66,
                                    v46 + 128);
          if ( SharedThumbnailVisual < 0 )
            goto LABEL_79;
          if ( v71 )
          {
            v66 = *v71;
          }
          else
          {
            SharedThumbnailVisual = DwmpQueryWindowThumbnailSourceSize(*((_QWORD *)v46 + 72), (v46[600] >> 4) & 1, &v66);
            if ( SharedThumbnailVisual < 0 )
              goto LABEL_79;
          }
          *(_QWORD *)&v69 = *((_QWORD *)v46 + 74);
          if ( (_QWORD)v69 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v46 + 55) + 112LL))(*((_QWORD *)v46 + 55), v69);
            *((_QWORD *)v46 + 74) = 0LL;
          }
          v52 = v46 + 608;
          *(_QWORD *)&v69 = *((_QWORD *)v46 + 76);
          if ( (_QWORD)v69 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v46 + 16) + 136LL))(*((_QWORD *)v46 + 16), v69);
            v52 = v46 + 608;
          }
          *(_QWORD *)v76 = 0LL;
          memset(&v76[16], 0, 28);
          v77 = 0;
          v53 = *((_DWORD *)v46 + 150) | 9;
          *(_QWORD *)&v69 = 0LL;
          *(_DWORD *)v76 = v53;
          *((struct tagSIZE *)&v69 + 1) = v66;
          v54 = v69;
          v55 = *v52;
          *(_DWORD *)&v76[37] = 1;
          *(_QWORD *)&v69 = v55;
          *(_OWORD *)&v76[4] = v54;
          if ( v55 )
          {
            *v52 = 0LL;
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v55 + 16LL))(v69);
          }
          SharedThumbnailVisual = DwmpCreateSharedThumbnailVisual(
                                    *((_QWORD *)v46 + 73),
                                    *((_QWORD *)v46 + 72),
                                    2LL,
                                    v76,
                                    *((_QWORD *)v46 + 57),
                                    v52,
                                    v46 + 592);
          if ( SharedThumbnailVisual >= 0 )
          {
            SharedThumbnailVisual = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)v46 + 16) + 128LL))(
                                      *((_QWORD *)v46 + 16),
                                      *v52,
                                      1LL);
            v31 = (__int64 **)(a1 + 576);
          }
          if ( SharedThumbnailVisual >= 0 )
          {
            SharedThumbnailVisual = CDCompAbstractThumbnail::RuntimeClassInitialize(
                                      (CDCompAbstractThumbnail *)v46,
                                      &v66,
                                      v72,
                                      *(struct ISwitchThumbnailDeviceManager **)&rc.left,
                                      v73);
            if ( SharedThumbnailVisual >= 0 )
            {
              (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v46 + 8LL))(v46);
              v44 = v46;
              (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v46 + 16LL))(v46);
              SharedThumbnailVisual = 0;
LABEL_80:
              if ( SharedThumbnailVisual >= 0 )
                SharedThumbnailVisual = (**(__int64 (__fastcall ***)(unsigned __int8 *, GUID *, __int64 **))v44)(
                                          v44,
                                          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                          v31);
              if ( v44 )
                (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v44 + 16LL))(v44);
              goto LABEL_84;
            }
          }
LABEL_79:
          Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v70);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
          goto LABEL_80;
        }
        v41 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, int *))v37)(
                v37,
                &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                v65);
        SharedThumbnailVisual = v41;
        if ( v41 >= 0 )
        {
          v72 = *(struct IDCompThumbnailParent **)v65;
          goto LABEL_52;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x22,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
          (const char *)(unsigned int)v41);
        Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(v65);
      }
      else
      {
        SharedThumbnailVisual = v40(
                                  v34,
                                  v37,
                                  v38,
                                  0x40000000,
                                  (const struct tagSIZE *)&v68,
                                  0LL,
                                  &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                  (void **)(a1 + 576));
      }
LABEL_89:
      if ( SharedThumbnailVisual >= 0 )
      {
        v30 = *v31 == 0LL;
        *(_QWORD *)(a1 + 596) = v68;
        if ( !v30 )
        {
          if ( (unsigned int)CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1) - 1 <= 1
            || (rc.left = 16, *(_QWORD *)&rc.top = 0LL, rc.bottom = 0, SystemParametersInfoW(0x42u, 0x10u, &rc, 0))
            && (rc.top & 1) != 0 )
          {
            v58 = *v31;
            v59 = **v31;
            OuterBorderInfo = SwitchItemThumbnailElement::GetOuterBorderInfo(a1, &rc);
            InnerBorderInfo = SwitchItemThumbnailElement::GetInnerBorderInfo(a1, &v73);
            v62 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v59 + 208))(
                    v58,
                    InnerBorderInfo,
                    OuterBorderInfo);
            if ( v62 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xEA,
                (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
                (const char *)(unsigned int)v62);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *))(**v31 + 216))(*v31);
          }
        }
      }
      else if ( MultitaskingViewTelemetry::IsEnabled() )
      {
        MultitaskingViewTelemetry::Instance();
        MultitaskingViewTelemetry::SwitchItemLoadError_(v57, SharedThumbnailVisual);
      }
    }
  }
  v63 = *(_QWORD *)(a1 + 576);
  if ( v63 )
  {
    *(_QWORD *)&rc.right = v68;
    *(_QWORD *)&rc.left = 0LL;
    v64 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v63 + 24LL);
    if ( v64 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v63, &rc.left, 0, 0LL);
    else
      v64(v63, &rc.left, 0, 0LL);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(struct _GUID *, _QWORD))(*(_QWORD *)&v3->Data1 + 32LL))(v3, 0LL);
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
}

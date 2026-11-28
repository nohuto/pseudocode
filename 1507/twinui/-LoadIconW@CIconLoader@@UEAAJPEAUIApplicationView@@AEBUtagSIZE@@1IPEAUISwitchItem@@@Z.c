/*
 * XREFs of ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800B20C0
 * Callers:
 *     ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoader@@@Z @ 0x1800B1F10 (-LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoader@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x18007D1F0 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIco.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_ @ 0x1802181E0 (_lambda_46f6bb8d64323076a0e88027c0cd78f9_--__lambda_46f6bb8d64323076a0e88027c0cd78f9_.c)
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@YAJAEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@AEBU_GUID@@PEAPEAX@Z @ 0x1803922F0 (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@.c)
 *     ?LoadWinRTIcon@@YAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIIconLoaderNotifications@@@Z @ 0x18039FAEC (-LoadWinRTIcon@@YAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIIconLoaderNotifications@@@Z.c)
 */

__int64 __fastcall CIconLoader::LoadIconW(
        CIconLoader *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, struct IWin32ApplicationView **),
        const struct tagSIZE *a3,
        const struct tagSIZE *a4,
        unsigned int a5,
        struct ISwitchItem *a6)
{
  __int64 *v6; // rdi
  struct ISwitchItem *v10; // r12
  int (__fastcall **v11)(struct IApplicationView *, GUID *, struct IWin32ApplicationView **); // rax
  struct tagSIZE v12; // rsi
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v15; // r15
  __int64 (__fastcall *v16)(__int64 *, __int64, __int64 **); // rsi
  volatile int *v17; // rdx
  int v18; // r14d
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64, volatile int *); // rsi
  __int64 v21; // r10
  __int64 (__fastcall *v22)(__int64, char); // rsi
  __int64 v23; // r15
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // rax
  volatile int *v27; // rdx
  _QWORD *v28; // r15
  __int64 v29; // rsi
  LPUNKNOWN v30; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v31; // rsi
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rax
  struct IIconLoadingFunctions *v35; // r15
  struct IIconLoaderNotifications *v36; // r13
  _QWORD *v37; // rax
  CWindowIconLoader *v38; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v39; // r14
  struct IWin32ApplicationView *v40; // rdx
  struct IIconLoadingFunctions *v41; // rsi
  struct ISwitchItem *v42; // rsi
  int v43; // eax
  __int64 v44; // rdx
  unsigned __int64 v45; // r9
  __int64 v46; // rdx
  int v47; // eax
  struct IWin32ApplicationView *v48; // rsi
  struct IIconLoaderNotifications *v50; // [rsp+30h] [rbp-99h] BYREF
  struct IWinRTApplicationView *v51; // [rsp+38h] [rbp-91h] BYREF
  struct IWin32ApplicationView *v52; // [rsp+40h] [rbp-89h] BYREF
  _QWORD *v53; // [rsp+48h] [rbp-81h] BYREF
  _QWORD *v54; // [rsp+50h] [rbp-79h] BYREF
  CWindowIconLoader *v55; // [rsp+58h] [rbp-71h] BYREF
  struct tagSIZE v56; // [rsp+60h] [rbp-69h] BYREF
  _QWORD *v57; // [rsp+68h] [rbp-61h] BYREF
  struct ISwitchItem *v58; // [rsp+70h] [rbp-59h] BYREF
  __int64 *v59; // [rsp+78h] [rbp-51h] BYREF
  __int64 v60; // [rsp+80h] [rbp-49h] BYREF
  struct tagSIZE v61; // [rsp+88h] [rbp-41h] BYREF
  __int64 v62; // [rsp+90h] [rbp-39h]
  struct IWin32ApplicationView *v63; // [rsp+98h] [rbp-31h]
  struct tagSIZE v64; // [rsp+A0h] [rbp-29h] BYREF
  struct ISwitchItem *v65; // [rsp+A8h] [rbp-21h]
  struct tagSIZE v66; // [rsp+B0h] [rbp-19h]
  __int64 *v67; // [rsp+B8h] [rbp-11h]
  struct ISwitchItem *v68; // [rsp+C0h] [rbp-9h]
  __int64 *v69; // [rsp+C8h] [rbp-1h]
  __int64 v70; // [rsp+D0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]
  LPUNKNOWN ppunkMarshal; // [rsp+120h] [rbp+57h] BYREF
  struct IIconLoadingFunctions *v73; // [rsp+128h] [rbp+5Fh] BYREF

  v6 = (__int64 *)*((_QWORD *)this + 4);
  v69 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
  v10 = a6;
  v68 = a6;
  if ( a6 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)a6 + 8LL))(a6);
  v11 = *a2;
  v52 = 0LL;
  if ( (*v11)((struct IApplicationView *)a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v52) >= 0 )
  {
    v12 = *a3;
    v64 = *a3;
    a6 = 0LL;
    v65 = v10;
    if ( v10 )
      (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v10 + 8LL))(v10);
    v66 = v12;
    v67 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
    a6 = 0LL;
    v62 = 0LL;
    v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      v15 = Microsoft::WRL::Details::ModuleBase::module_;
      v13[3] = 1;
      *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderNotifications,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( v15 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
      *(_QWORD *)v14 = &CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::`vftable';
      *((_QWORD *)v14 + 2) = v10;
      if ( v10 )
        (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v10 + 8LL))(v10);
      *((struct tagSIZE *)v14 + 3) = v12;
      *((_QWORD *)v14 + 4) = v6;
      if ( v6 )
        (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
      v16 = **(__int64 (__fastcall ***)(__int64 *, __int64, __int64 **))v14;
      if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        a6 = 0LL;
        if ( InlineIsEqualGUID(&GUID_09bd08f6_5805_4a9c_b795_a08c46164aea, &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea) )
        {
          a6 = (struct ISwitchItem *)v14;
          v18 = 0;
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 8LL))(v14);
        }
        else
        {
          v18 = -2147467262;
        }
      }
      else
      {
        v18 = v16((__int64 *)v14, (__int64)&GUID_09bd08f6_5805_4a9c_b795_a08c46164aea, (__int64 **)&a6);
      }
      if ( v18 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x55,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
          (const char *)(unsigned int)v18);
      v19 = *(_QWORD *)v14;
      v62 = 0LL;
      v20 = *(__int64 (__fastcall **)(__int64, volatile int *))(v19 + 16);
      if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v14 + 3), v17) )
        {
          v22 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v14 + 32LL);
          if ( v22 == CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::`vector deleting destructor' )
          {
            v23 = *((_QWORD *)v14 + 4);
            if ( v23 )
            {
              *((_QWORD *)v14 + 4) = v21;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              v21 = 0LL;
            }
            v24 = *((_QWORD *)v14 + 2);
            if ( v24 )
            {
              *((_QWORD *)v14 + 2) = v21;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            v14[3] = -1073741823;
            operator delete(v14);
          }
          else
          {
            v22((__int64)v14, 1);
          }
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      else
      {
        ((void (__fastcall *)(_DWORD *))v20)(v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x54,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)0x8007000ELL);
      v18 = -2147024882;
    }
    if ( v6 )
    {
      v25 = *v6;
      v67 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v25 + 16))(v6);
    }
    if ( v10 )
    {
      v26 = *(_QWORD *)v10;
      v65 = 0LL;
      (*(void (__fastcall **)(struct ISwitchItem *))(v26 + 16))(v10);
    }
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x82,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
      goto LABEL_82;
    }
    v73 = 0LL;
    v60 = 0LL;
    v54 = 0LL;
    v57 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v57;
    if ( !v57 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
      v18 = -2147024882;
LABEL_58:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x85,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v18);
LABEL_66:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
      goto LABEL_82;
    }
    ppunkMarshal = 0LL;
    v57[2] = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v28[4] = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunkMarshal, v27);
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v29 = v28[4];
      if ( v29 )
      {
        v28[4] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v28 + 4);
    }
    v30 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v30->Release)(v30);
    }
    v31 = Microsoft::WRL::Details::ModuleBase::module_;
    *v28 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInspectable'};
    v28[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IIconLoadingFunctions'};
    v28[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v28[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,1>'};
    v28[7] = 1LL;
    if ( v31 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v31 + 8LL))(v31);
    v54 = v28;
    *v28 = &CIconLoadingFunctions::`vftable'{for `IInspectable'};
    v28[1] = &CIconLoadingFunctions::`vftable'{for `IIconLoadingFunctions'};
    v28[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v28[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,1>'};
    v57 = 0LL;
    if ( v28 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v28 + 8LL))(v28);
      v32 = *v28;
      v54 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v32 + 16))(v28);
    }
    v33 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IIconLoadingFunctions **))*v28)(
            v28,
            &GUID_4e5c2650_fef0_4f4e_ac85_827929037acf,
            &v73);
    v18 = v33;
    if ( v33 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v33);
    v34 = *v28;
    v60 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(v34 + 16))(v28);
    if ( v18 < 0 )
      goto LABEL_58;
    v35 = v73;
    v36 = a6;
    v63 = v52;
    v70 = 0LL;
    v55 = 0LL;
    v37 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v53 = v37;
    v38 = (CWindowIconLoader *)v37;
    if ( !v37 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      v18 = -2147024882;
LABEL_65:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
        (const char *)(unsigned int)v18);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8B,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_66;
    }
    v39 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v37 + 3) = 1;
    *v37 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v39 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v39 + 8LL))(v39);
    v40 = v63;
    *(_QWORD *)v38 = &CWindowIconLoader::`vftable';
    *((_QWORD *)v38 + 3) = 0LL;
    *((_QWORD *)v38 + 4) = 0LL;
    v55 = v38;
    v53 = 0LL;
    v18 = CWindowIconLoader::RuntimeClassInitialize(v38, v40, &v64, v36, v35);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      goto LABEL_65;
    }
    if ( v38 )
    {
      (*(void (__fastcall **)(CWindowIconLoader *))(*(_QWORD *)v38 + 8LL))(v38);
      (*(void (__fastcall **)(CWindowIconLoader *))(*(_QWORD *)v38 + 16LL))(v38);
      (*(void (__fastcall **)(CWindowIconLoader *))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v41 = v73;
    if ( v73 )
    {
      v73 = 0LL;
      (*(void (__fastcall **)(struct IIconLoadingFunctions *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = a6;
    if ( a6 )
    {
      a6 = 0LL;
      (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    goto LABEL_81;
  }
  v61 = *a4;
  v56 = *a3;
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  v43 = (**a2)((struct IApplicationView *)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v51);
  v18 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    goto LABEL_82;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  v58 = v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v58);
  v59 = v6;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v59);
  v18 = CIconLoadingNotificationCallback_CreateInstance<_lambda_af0064fbb4297f9f62e97585b5ea19b2_>(&v58, v44, &v50);
  lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_(&v58);
  if ( v18 < 0 )
  {
    v45 = (unsigned int)v18;
    v46 = 161LL;
LABEL_79:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v46,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    goto LABEL_82;
  }
  v47 = LoadWinRTIcon(v51, &v56, &v56, &v61, a5, v50);
  v18 = v47;
  if ( v47 < 0 )
  {
    v45 = (unsigned int)v47;
    v46 = 169LL;
    goto LABEL_79;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_81:
  v18 = 0;
LABEL_82:
  v48 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v48 + 16LL))(v48);
  }
  if ( v10 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v6 )
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  return (unsigned int)v18;
}

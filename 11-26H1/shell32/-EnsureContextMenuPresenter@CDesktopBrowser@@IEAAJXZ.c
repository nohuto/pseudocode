/*
 * XREFs of ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1800E44A0
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4140 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x180212440 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::EnsureContextMenuPresenter(CDesktopBrowser *this)
{
  __int64 *ppv; // rbx
  char IsEnabled; // al
  GUID *v4; // rcx
  HRESULT Instance; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 99) )
  {
    v11 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(&v11);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl);
    v4 = &GUID_51668040_5e31_4023_bbe3_149163bd80f1;
    if ( !IsEnabled )
      v4 = &GUID_86ca1aa0_34aa_4e8b_a509_50c905bae2a2;
    Instance = CoCreateInstance(v4, 0LL, 1u, &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6, (LPVOID *)ppv);
    v6 = Instance;
    if ( Instance < 0 )
    {
      if ( Instance == -2147221164
        || Instance == -2147221231
        || (unsigned int)(Instance + 2147467263) <= 1
        || Instance == -2147024770 )
      {
        goto LABEL_10;
      }
      v7 = 5060LL;
      goto LABEL_15;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, _QWORD, int))(*(_QWORD *)v11 + 24LL))(
           v11,
           1LL,
           ((unsigned __int64)this + 80) & -(__int64)(this != 0LL),
           *((_QWORD *)this + 18),
           1);
    if ( v6 < 0 )
    {
      if ( v6 == -2147467259 )
      {
        v6 = -2147467259;
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        return (unsigned int)v6;
      }
      v7 = 5065LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
    v9 = v11;
    if ( *((_QWORD *)this + 99) != v11 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v10 = *((_QWORD *)this + 99);
      *((_QWORD *)this + 99) = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return 0LL;
}

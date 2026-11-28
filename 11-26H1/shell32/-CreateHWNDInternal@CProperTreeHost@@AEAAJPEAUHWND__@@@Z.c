/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18010CA34
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x18010CA10 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18010D058 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18010D128 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18010D4BC (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x18010D56C (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmers.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18012FE98 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18017C914 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  HWND *v4; // r12
  IUnknown **v5; // r14
  IUnknown *v6; // rax
  IUnknown *v7; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v9; // eax
  HRESULT Instance; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int SystemMetrics; // eax
  int v14; // eax
  __int64 v15; // rcx
  IUnknown *v16; // rdi
  HRESULT (__stdcall *v17)(IUnknown *, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *((_QWORD *)this + 51) = a2;
  v4 = (HWND *)((char *)this + 400);
  *((_QWORD *)this + 50) = 0LL;
  v5 = (IUnknown **)((char *)this + 416);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    Instance = CoCreateInstance(
                 &CLSID_NamespaceTreeControl,
                 0LL,
                 1u,
                 &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
                 (LPVOID *)this + 52);
    if ( Instance >= 0 )
      goto LABEL_4;
    v12 = 567LL;
    goto LABEL_8;
  }
  v6 = (IUnknown *)*((_QWORD *)this + 84);
  if ( !v6 )
  {
    Instance = CoCreateInstance(
                 &CLSID_NamespaceTreeControl,
                 0LL,
                 1u,
                 &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
                 (LPVOID *)this + 52);
    if ( Instance >= 0 )
      goto LABEL_4;
    v12 = 562LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  *((_QWORD *)this + 84) = 0LL;
  *v5 = v6;
LABEL_4:
  CProperTreeHost::_RefreshCompColorSetting(this);
  v28 = 0LL;
  v7 = *v5;
  QueryInterface = (*v5)->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         v7,
         &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
         &v28);
  Instance = v9;
  if ( v9 < 0 )
  {
    v11 = 575LL;
    goto LABEL_13;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, 14LL);
  Instance = v9;
  if ( v9 < 0 )
  {
    v11 = 576LL;
    goto LABEL_13;
  }
  v9 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v5)->lpVtbl[1].QueryInterface)(
         *v5,
         a2,
         0LL,
         268437193LL);
  Instance = v9;
  if ( v9 < 0 )
  {
    v11 = 579LL;
    goto LABEL_13;
  }
  SystemMetrics = GetSystemMetrics(4096);
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[8].QueryInterface)(
         *v5,
         55 - (unsigned int)(SystemMetrics != 0),
         55 - (unsigned int)(SystemMetrics != 0));
  Instance = v9;
  if ( v9 < 0 )
  {
    v11 = 585LL;
    goto LABEL_13;
  }
  v9 = CProperTreeHost::_SetPositioningValues(this);
  Instance = v9;
  if ( v9 < 0 )
  {
    v11 = 586LL;
    goto LABEL_13;
  }
  v14 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v5)->lpVtbl[1].AddRef)(
          *v5,
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 336),
          (char *)this + 432);
  Instance = v14;
  if ( v14 >= 0 )
  {
    v9 = CProperTreeHost::SetupPinnedImageList(this, a2);
    Instance = v9;
    if ( v9 >= 0 )
    {
      CProperTreeHost::_SetColors(this);
      IUnknown_GetWindow(*v5, v4);
      CProperTreeHost::UpdateFadingExpandoStyle(this);
      v27 = 0LL;
      v16 = *v5;
      v17 = (*v5)->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v18 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v17)(
              v16,
              &GUID_bc42e041_204e_2427_8668_17a000d808e1,
              &v27);
      Instance = v18;
      if ( v18 >= 0 )
      {
        v21 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(&v26);
        v22 = *v21;
        *v21 = 0LL;
        v23 = *((_QWORD *)this + 64);
        *((_QWORD *)this + 64) = v22;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        v24 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        if ( *((_QWORD *)this + 64) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Instance = 0;
          goto LABEL_36;
        }
        Instance = -2147024882;
        v19 = 2147942414LL;
        v20 = 596LL;
      }
      else
      {
        v19 = (unsigned int)v18;
        v20 = 594LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      return (unsigned int)Instance;
    }
    v11 = 588LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x24B,
    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v14);
  v15 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18014C194
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18014C110 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803B9770 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E448 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1801AB060 (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801B6C98 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C5BD4 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x180241750 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z @ 0x1803B0A60 (-AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  BOOL v3; // edi
  int v4; // r9d
  struct IShellItem *v5; // rdx
  __int64 v6; // r8
  struct IShellItem *v7; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    CProperTreeHost::OnNavigateAsync(this);
    return;
  }
  if ( *((_QWORD *)this + 52) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v2, (void **)&v7) < 0 )
      goto LABEL_17;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)this + 576, &v7);
    v9 = 0;
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v7->lpVtbl->GetAttributes)(
           v7,
           0x20000000LL,
           &v9) )
    {
      goto LABEL_17;
    }
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)CProperTreeHost::_GetSelectedItem(this, &v8) >= 0 )
    {
      v3 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      if ( ProperTreeHostInternal::AreNavPaneItemsEquivalent(
             (ProperTreeHostInternal *)v7,
             v8,
             (struct IShellItem *)!v3,
             v4) )
      {
        v5 = v8;
      }
      else
      {
        if ( !ShouldShowItemInNavPane(v7) )
          goto LABEL_16;
        v6 = 1LL;
        if ( !v3 )
          v6 = 16LL;
        if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _QWORD))(**((_QWORD **)this + 52) + 88LL))(
               *((_QWORD *)this + 52),
               v7,
               v6,
               (unsigned int)v6) < 0 )
          goto LABEL_16;
        v5 = v7;
      }
      (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
        *((_QWORD *)this + 52),
        v5);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
}

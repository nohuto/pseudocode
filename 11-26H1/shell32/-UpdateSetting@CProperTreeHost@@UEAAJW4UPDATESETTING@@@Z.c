/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803B9770
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x1803B9818 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006E4C4 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18011DF68 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18014C194 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18022F760 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSetting(__int64 a1, int a2)
{
  int v3; // ebx
  CProperTreeHost *v4; // rsi
  int v5; // edx

  if ( *(_BYTE *)(a1 + 42) )
  {
    v4 = (CProperTreeHost *)(a1 - 384);
    v3 = -2147467263;
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        CProperTreeHost::_OnNavigate((CProperTreeHost *)(a1 - 384));
        return 0;
      }
    }
    else
    {
      CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(a1 - 384));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
        CProperTreeHost::NavigateAsyncCancel(v4);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        CProperTreeHost::_EnsureRootsInitialized((IUnknown **)v4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}

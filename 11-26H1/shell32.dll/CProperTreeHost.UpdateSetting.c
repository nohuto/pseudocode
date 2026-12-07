/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
      {
        CProperTreeHost::NavigateAsyncCancel(v4);
      }
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        CProperTreeHost::_EnsureRootsInitialized(v4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}

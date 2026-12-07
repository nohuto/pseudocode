/*
 * XREFs of ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z
 * Callers:
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ
 */

char __fastcall HostAppEnvironment::_IsHotKeyFiltered(HostAppEnvironment *this, int a2)
{
  GUID *v3; // rax

  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl)
     || a2 != 9)
    && (unsigned int)(a2 - 49) > 8 )
  {
    v3 = (GUID *)L"A";
    while ( v3->Data1 != a2 )
    {
      v3 = (GUID *)((char *)v3 + 4);
      if ( v3 == &GUID_c751d52a_f7ac_4280_886e_b6341626fd22 )
      {
        return 0;
      }
    }
  }
  return 1;
}

/*
 * XREFs of ?GetCommandString@CSendToMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CSendToMenu::GetCommandString(
        CSendToMenu *this,
        __int64 a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( ((*((_DWORD *)this + 18) & 0x40000) != 0
     || wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl))
    && a3 == 4
    && a2 == 47 )
  {
    return StringCchCopyW((unsigned __int16 *)a5, a6, L"sendto");
  }
  else
  {
    return 2147500033LL;
  }
}

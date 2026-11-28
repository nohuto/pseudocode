/*
 * XREFs of ?GetCommandString@CSendToMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1801F68C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x180212440 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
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
     || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl))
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

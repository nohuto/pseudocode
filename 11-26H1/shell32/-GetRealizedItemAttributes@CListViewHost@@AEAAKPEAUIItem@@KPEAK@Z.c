/*
 * XREFs of ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z @ 0x18048BE64
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x1801F63E0 (-_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     TryGetRealizedSfgaoAttributes @ 0x18048E7E4 (TryGetRealizedSfgaoAttributes.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180490A08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CListViewHost::GetRealizedItemAttributes(
        CListViewHost *this,
        struct IItem *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v7; // ebx
  CListViewHost *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
  v7 = 0;
  *a4 = 0;
  if ( (a3 & 0x7CD9B94D) != 0 )
  {
    TryGetRealizedSfgaoAttributes(&v9, a2, &PKEY_NonBlockingSFGAOFlags);
    if ( BYTE4(v9) )
    {
      v7 = (unsigned int)v9 & 0x7CD9B94D;
      *a4 = a3 & 0x7CD9B94D;
    }
  }
  if ( (a3 & 0x832646B2) != 0 )
  {
    TryGetRealizedSfgaoAttributes(&v9, a2, &PKEY_SFGAOFlags);
    if ( BYTE4(v9) )
    {
      v7 = (unsigned int)v9;
      *a4 = a3;
    }
  }
  return a3 & v7;
}

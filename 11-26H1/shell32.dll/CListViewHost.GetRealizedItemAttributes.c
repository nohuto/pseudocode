/*
 * XREFs of ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     TryGetRealizedSfgaoAttributes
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
  v7 = 0;
  *a4 = 0;
  if ( (a3 & 0x7CD9B94D) != 0 )
  {
    TryGetRealizedSfgaoAttributes((__int64)&v9, (__int64)a2, (__int64)&PKEY_NonBlockingSFGAOFlags);
    if ( BYTE4(v9) )
    {
      v7 = (unsigned int)v9 & 0x7CD9B94D;
      *a4 = a3 & 0x7CD9B94D;
    }
  }
  if ( (a3 & 0x832646B2) != 0 )
  {
    TryGetRealizedSfgaoAttributes((__int64)&v9, (__int64)a2, (__int64)&PKEY_SFGAOFlags);
    if ( BYTE4(v9) )
    {
      v7 = (unsigned int)v9;
      *a4 = a3;
    }
  }
  return a3 & v7;
}

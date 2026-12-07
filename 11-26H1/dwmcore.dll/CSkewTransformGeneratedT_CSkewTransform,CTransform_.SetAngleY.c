/*
 * XREFs of ?SetAngleY@?$CSkewTransformGeneratedT@VCSkewTransform@@VCTransform@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CSkewTransformGeneratedT@VCSkewTransform@@VCTransform@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?OnAngleYChanged@?$CSkewTransformGeneratedT@VCSkewTransform@@VCTransform@@@@IEAAXXZ
 */

__int64 __fastcall CSkewTransformGeneratedT<CSkewTransform,CTransform>::SetAngleY(__int64 a1, float a2)
{
  if ( a2 != *(float *)(a1 + 164) )
  {
    *(float *)(a1 + 164) = a2;
    CSkewTransformGeneratedT<CSkewTransform,CTransform>::OnAngleYChanged((_QWORD *)a1);
  }
  return 0LL;
}

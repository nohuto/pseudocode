/*
 * XREFs of wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___ @ 0x1802F39A0
 * Callers:
 *     _CDragDropHelper::s_ExtractThumbnailModern_::_1_::dtor$3 @ 0x1805D3C32 (_CDragDropHelper--s_ExtractThumbnailModern_--_1_--dtor$3.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180130D24 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802F5518 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___(
        __int64 a1)
{
  unsigned __int16 IsComputingImageCF; // ax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    {
      IsComputingImageCF = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt(**(struct IDataObject ***)a1, IsComputingImageCF, 0);
    }
  }
}

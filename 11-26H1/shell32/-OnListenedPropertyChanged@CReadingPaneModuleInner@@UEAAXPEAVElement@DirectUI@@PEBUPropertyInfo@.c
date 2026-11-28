/*
 * XREFs of ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801FDD90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800FEBC4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x18021499C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x18023A414 (PositionTrustButtonRelativeToCoverSheet.c)
 */

void __fastcall CReadingPaneModuleInner::OnListenedPropertyChanged(
        CReadingPaneModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int64 v8; // rdx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rdi
  unsigned __int16 v11; // ax
  bool v12; // zf

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled(
                            &`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl,
                            v8) )
    {
      if ( *((_QWORD *)this + 4) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::SizeInLayoutProp) )
      {
        Descendent = (DirectUI::Element *)*((_QWORD *)this + 5);
        if ( !Descendent )
        {
          v10 = (DirectUI::Element *)*((_QWORD *)this + 3);
          if ( v10 )
          {
            v11 = StrToID(L"RPaneCoverSheet_ButtonHost");
            Descendent = DirectUI::Element::FindDescendent(v10, v11);
          }
          else
          {
            Descendent = 0LL;
          }
        }
        if ( a2 == *((struct DirectUI::Element **)this + 3) || a2 == Descendent )
        {
          if ( !Descendent )
          {
LABEL_17:
            PositionTrustButtonRelativeToCoverSheet(*((_QWORD *)this + 3), *((_QWORD *)this + 2));
            return;
          }
          v12 = DirectUI::Element::GetLayoutPos(Descendent) == -3;
LABEL_16:
          if ( v12 )
            return;
          goto LABEL_17;
        }
      }
    }
    else if ( a2 == *((struct DirectUI::Element **)this + 3) && *((_QWORD *)this + 4) )
    {
      v12 = !DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::SizeInLayoutProp);
      goto LABEL_16;
    }
  }
}

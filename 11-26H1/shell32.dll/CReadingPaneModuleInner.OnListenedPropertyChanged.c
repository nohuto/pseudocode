/*
 * XREFs of ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     PositionTrustButtonRelativeToCoverSheet
 */

void __fastcall CReadingPaneModuleInner::OnListenedPropertyChanged(
        CReadingPaneModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rdi
  unsigned __int16 v10; // ax
  bool v11; // zf

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      if ( *((_QWORD *)this + 4) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::SizeInLayoutProp) )
      {
        Descendent = (struct DirectUI::Element *)*((_QWORD *)this + 5);
        if ( !Descendent )
        {
          v9 = *((_QWORD *)this + 3);
          if ( v9 )
          {
            v10 = StrToID((__int64)L"RPaneCoverSheet_ButtonHost");
            Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v9, v10);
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
            PositionTrustButtonRelativeToCoverSheet(*((_QWORD *)this + 3), *((_QWORD *)this + 2), *((_QWORD *)this + 4));
            return;
          }
          v11 = (unsigned int)DirectUI::Element::GetLayoutPos((__int64)Descendent) == -3;
LABEL_16:
          if ( v11 )
          {
            return;
          }
          goto LABEL_17;
        }
      }
    }
    else if ( a2 == *((struct DirectUI::Element **)this + 3) && *((_QWORD *)this + 4) )
    {
      v11 = !DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::SizeInLayoutProp);
      goto LABEL_16;
    }
  }
}

/*
 * XREFs of ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 *     ?GetLeadingModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH@Z
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

struct tagRECT *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        struct tagRECT *__return_ptr retstr,
        __m128i *a3,
        char a4,
        int a5,
        int a6,
        bool a7)
{
  bool v7; // zf
  bool v10; // al
  __int32 v11; // ebx
  LONG v12; // ecx
  LONG v13; // ebx
  __int32 v14; // ebx
  LONG v15; // ecx
  LONG v16; // edx
  struct tagRECT *LeadingModeSearchRect; // rax
  struct tagRECT v19; // [rsp+30h] [rbp-18h] BYREF

  v7 = a3[5].m128i_i32[0] == 2;
  *retstr = 0LL;
  if ( !v7 )
  {
    v10 = 0;
    if ( !a7 && a3[4].m128i_i32[3] != 1 )
    {
      LeadingModeSearchRect = SearchBoxOnTaskbarSearchAppPositioner::GetLeadingModeSearchRect(
                                this,
                                &v19,
                                (const struct MonitorInfo *)a3,
                                a4,
                                a5,
                                a6);
LABEL_15:
      *retstr = *LeadingModeSearchRect;
      return retstr;
    }
LABEL_14:
    LeadingModeSearchRect = SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(this, &v19, a3, a5, a6, v10);
    goto LABEL_15;
  }
  v10 = 1;
  if ( a7 )
  {
    goto LABEL_14;
  }
  if ( a4 )
  {
    v11 = a3[4].m128i_i32[1];
    v12 = anonymous_namespace_::GetInnerSearchBoxOffset((__int64)a3) + v11;
    v13 = v12 - a5;
  }
  else
  {
    v14 = a3[3].m128i_i32[3];
    v13 = v14 - anonymous_namespace_::GetInnerSearchBoxOffset((__int64)a3);
    v12 = v13 + a5;
  }
  retstr->right = v12;
  retstr->left = v13;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && a3[3].m128i_i32[1] == 1 )
  {
    v15 = a3->m128i_i32[1];
    v16 = v15 + a6;
  }
  else
  {
    v16 = a3->m128i_i32[3];
    v15 = v16 - a6;
  }
  retstr->top = v15;
  retstr->bottom = v16;
  return retstr;
}

/*
 * XREFs of ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 * Callers:
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 *     _lambda_a1608a121236b09cf8aed0d49703ab26_::operator()
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IntersectsWithErrorThreshold@SnapRectHelpers@@YA_NAEBUCRect@Geometry@@0H@Z
 *     ?IsEqualWithErrorThreshold@SnapRectHelpers@@YA_NAEBUCRect@Geometry@@0H@Z
 */

char __fastcall SnapLayoutHelpers::DoSnapRegionsOverlap(
        int a1,
        SnapRectHelpers *a2,
        const struct Geometry::CRect *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    return SnapRectHelpers::IsEqualWithErrorThreshold(a2, a3, (const struct Geometry::CRect *)(unsigned int)a4);
  }
  if ( a1 != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2603LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      a4);
  }
  return SnapRectHelpers::IntersectsWithErrorThreshold(
           (RECT *)a2,
           (RECT *)a3,
           (const struct Geometry::CRect *)(unsigned int)a4);
}

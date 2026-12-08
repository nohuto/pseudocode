/*
 * XREFs of ??$PositionShoulderTapEnd@PEBGHAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@ShoulderTapExperienceManagerTelemetry@@SAX$$QEAPEBG$$QEAHAEAJ22222222222@Z
 * Callers:
 *     ?PositionShoulderTap@CShoulderTapExperienceManager@@AEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VShoulderTapExperienceManagerTelemetry@@@details@wil@@QEAAPEAVShoulderTapExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ShoulderTapExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?PositionShoulderTapEnd_@ShoulderTapExperienceManagerTelemetry@@QEAAXPEBGHHHHHHHHHHHHH@Z
 */

void __fastcall ShoulderTapExperienceManagerTelemetry::PositionShoulderTapEnd<unsigned short const *,int,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &>(
        const unsigned __int16 **a1,
        int *a2,
        POINT *a3,
        int *a4,
        SIZE *a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int *a10,
        int *a11,
        int *a12,
        int *a13,
        int *a14)
{
  __int64 v18; // rcx

  if ( ShoulderTapExperienceManagerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<ShoulderTapExperienceManagerTelemetry>::get(
      v18,
      (void (__cdecl *)())_lambda_43b277c613f9e9ea449b850c5995e33f_::_lambda_invoker_cdecl_);
    ShoulderTapExperienceManagerTelemetry::PositionShoulderTapEnd_(
      (ShoulderTapExperienceManagerTelemetry *)(unsigned int)a5->cx,
      *a1,
      *a2,
      a3->x,
      *a4,
      a5->cx,
      *a6,
      *a7,
      *a8,
      *a9,
      *a10,
      *a11,
      *a12,
      *a13,
      *a14);
  }
}

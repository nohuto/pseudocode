/*
 * XREFs of ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z @ 0x1805D9D7C
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1804307D0 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Interpolators::CTileAnimationInterpolator::InterpolateValue(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double *a3)
{
  __int64 v3; // rdx
  double v4; // xmm0_8
  __int64 result; // rax
  double v7; // xmm1_8
  __int64 v8; // rax

  *a3 = 0.0;
  v4 = *((double *)this + 4);
  result = 2147500037LL;
  v7 = *((double *)this + 3);
  if ( v4 > 0.000001 )
  {
    if ( v7 < a2 )
    {
      if ( v4 + v7 > a2 )
        return (*(__int64 (__fastcall **)(Interpolators::CTileAnimationInterpolator *, __int64, double *))(*(_QWORD *)this + 32LL))(
                 this,
                 v3,
                 a3);
      v8 = *((_QWORD *)this + 2);
    }
    else
    {
      v8 = *((_QWORD *)this + 1);
    }
    *(_QWORD *)a3 = v8;
    return 0LL;
  }
  return result;
}

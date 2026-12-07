/*
 * XREFs of ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeSmoothers(COperationStatusTileRateChart *this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  const double *v4; // rcx
  const double *v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-28h]

  result = CPhysicsSmoother::s_CreateInstance(1.0, 0.3, 0.5, (__m128d **)this + 266);
  if ( (int)result >= 0 )
  {
    result = CPhysicsSmoother::s_CreateInstance(5.0, 5.0, 0.35, (__m128d **)this + 267);
    if ( (int)result >= 0 )
    {
      result = CFilterSmoother::s_CreateInstance(v4, v3, v5, v6, v7, 0.2, (struct CFilterSmoother **)this + 269);
      if ( (int)result >= 0 )
      {
        return CPhysicsSmoother::s_CreateInstance(800.0, 0.45, 0.45, (__m128d **)this + 270);
      }
    }
  }
  return result;
}

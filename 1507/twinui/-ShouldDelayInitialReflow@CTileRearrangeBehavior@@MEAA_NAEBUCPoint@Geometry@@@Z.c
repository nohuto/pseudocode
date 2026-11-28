/*
 * XREFs of ?ShouldDelayInitialReflow@CTileRearrangeBehavior@@MEAA_NAEBUCPoint@Geometry@@@Z @ 0x180344630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTileRearrangeBehavior::ShouldDelayInitialReflow(
        CTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2)
{
  char v3; // di
  int v4; // r8d

  if ( *((_BYTE *)this + 161) )
  {
    if ( *((_BYTE *)this + 48) )
    {
      v3 = 1;
      v4 = *((_DWORD *)a2 + 1) - *((_DWORD *)this + 46);
      if ( (float)(v4 * v4 + (*(_DWORD *)a2 - *((_DWORD *)this + 45)) * (*(_DWORD *)a2 - *((_DWORD *)this + 45))) > (float)(CTileRearrangeBehavior::s_nReflowMinimumDistanceFromTouchRearrangeStart * CTileRearrangeBehavior::s_nReflowMinimumDistanceFromTouchRearrangeStart) )
        *((_BYTE *)this + 160) = 1;
      if ( GetTickCount64() - *((unsigned int *)this + 52) > CTileRearrangeBehavior::s_nReflowMinimumDistanceFromTouchRearrangeStartMaximumDelay
        || *((_BYTE *)this + 160) )
      {
        v3 = 0;
      }
      *((_BYTE *)this + 161) = v3;
    }
    else
    {
      *((_BYTE *)this + 161) = 0;
    }
  }
  return *((_BYTE *)this + 161);
}

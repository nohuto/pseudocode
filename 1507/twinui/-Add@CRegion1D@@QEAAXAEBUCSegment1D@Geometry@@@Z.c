/*
 * XREFs of ?Add@CRegion1D@@QEAAXAEBUCSegment1D@Geometry@@@Z @ 0x1801152DC
 * Callers:
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRegion1D::Add(CRegion1D *this, const struct Geometry::CSegment1D *a2)
{
  int v2; // eax
  int v3; // eax

  if ( *(_QWORD *)this )
  {
    if ( *(_QWORD *)this == 1LL )
    {
      if ( *((_DWORD *)this + 2) >= *((_DWORD *)a2 + 1) || (v2 = *(_DWORD *)a2, *((_DWORD *)this + 3) <= *(_DWORD *)a2) )
      {
        *((_QWORD *)this + 2) = *(_QWORD *)a2;
        *(_QWORD *)this = 2LL;
      }
      else
      {
        if ( *((_DWORD *)this + 2) < v2 )
          v2 = *((_DWORD *)this + 2);
        *((_DWORD *)this + 2) = v2;
        v3 = *((_DWORD *)a2 + 1);
        if ( *((_DWORD *)this + 3) > v3 )
          v3 = *((_DWORD *)this + 3);
        *((_DWORD *)this + 3) = v3;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 1) = *(_QWORD *)a2;
    *(_QWORD *)this = 1LL;
  }
}

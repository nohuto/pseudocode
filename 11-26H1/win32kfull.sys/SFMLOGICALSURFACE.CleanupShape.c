/*
 * XREFs of ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 * Callers:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     <none>
 */

void __fastcall SFMLOGICALSURFACE::CleanupShape(SFMLOGICALSURFACE *this, struct SURFACE *a2)
{
  __int64 v3; // rcx

  if ( (*((_DWORD *)this + 61) & 0x20) != 0 )
  {
    if ( a2 )
    {
      v3 = *((_QWORD *)a2 + 4);
      LOBYTE(a2) = 5;
      GreDereferenceObject(v3, (__int64)a2, 1LL);
    }
    *((_DWORD *)this + 61) &= ~0x20u;
  }
}

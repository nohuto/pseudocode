/*
 * XREFs of ?OwnsSurfaceCleanup@SFMLOGICALSURFACE@@QEAAPEAVSURFACE@@PEAUHLSURF__@@H@Z
 * Callers:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     <none>
 */

struct SURFACE *__fastcall SFMLOGICALSURFACE::OwnsSurfaceCleanup(SFMLOGICALSURFACE *this, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  int v4; // eax

  v2 = *((_QWORD *)this + 23);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 61);
    if ( (v4 & 0x20) == 0 )
    {
      v3 = v2 - 24;
      *((_DWORD *)this + 61) = v4 | 0x20;
      LOBYTE(a2) = 5;
      GreReferenceObjectIgnoreOwner(*(_QWORD *)(v2 + 8), a2);
    }
  }
  return (struct SURFACE *)v3;
}

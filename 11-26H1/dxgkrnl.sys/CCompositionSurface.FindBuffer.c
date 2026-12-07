/*
 * XREFs of ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 * Callers:
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtSetCompositionSurfaceFlipAwayFence
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionSurface::FindBuffer(
        CCompositionSurface *this,
        __int64 a2,
        struct CCompositionBuffer **a3)
{
  bool v3; // zf
  char *v4; // rax
  char *v5; // rcx

  v3 = *((_DWORD *)this + 30) == 0;
  *a3 = 0LL;
  if ( !v3 )
  {
    v4 = (char *)*((_QWORD *)this + 13);
    v5 = (char *)this + 104;
    while ( v4 != v5 )
    {
      if ( *((_QWORD *)v4 - 1) == a2 )
      {
        *a3 = (struct CCompositionBuffer *)(v4 - 24);
        return 0LL;
      }
      v4 = *(char **)v4;
    }
  }
  return 3221226021LL;
}

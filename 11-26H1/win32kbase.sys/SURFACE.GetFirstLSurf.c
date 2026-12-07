/*
 * XREFs of ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 * Callers:
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?GreAcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

struct SFMLOGICALSURFACE *__fastcall SURFACE::GetFirstLSurf(SURFACE *this)
{
  unsigned __int64 *v1; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // rax

  v1 = (unsigned __int64 *)((char *)this + 624);
  if ( this != (SURFACE *)-624LL )
  {
    GreAcquirePushLockShared((PULONG_PTR)this + 78);
  }
  v3 = (_QWORD *)((char *)this + 232);
  v4 = 0LL;
  v5 = (_QWORD *)*v3;
  if ( *v3 && v5 != v3 )
  {
    v4 = v5 - 6;
  }
  if ( v1 )
  {
    GreReleasePushLockShared(v1);
  }
  return (struct SFMLOGICALSURFACE *)v4;
}

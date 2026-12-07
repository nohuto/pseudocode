/*
 * XREFs of ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 * Callers:
 *     bDeleteBrush
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall BRUSH::vDeleteIcmDIBs(BRUSH *this)
{
  __int64 v1; // rbx
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rbp
  int v4; // esi
  int *v5[4]; // [rsp+20h] [rbp-38h] BYREF
  SURFACE *v6; // [rsp+40h] [rbp-18h]

  v1 = *((_QWORD *)this + 11);
  v2 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(this) + 88);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v2 + 1456LL));
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 16);
      v4 = 0;
      SURFREF::SURFREF((SURFREF *)v5, *(HSURF *)(v1 + 8), v2);
      if ( v6 )
      {
        SURFACE::vDec_cRef(v6);
        v4 = 1;
      }
      SURFREF::~SURFREF(v5);
      if ( v4 )
      {
        bDeleteSurface(v2, *(HSURF *)(v1 + 8));
      }
      GreDeleteFastMutex((char *)v1);
      v1 = v3;
    }
    while ( v3 );
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v2 + 1456LL));
}

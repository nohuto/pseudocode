/*
 * XREFs of ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bInit@W32PIDLOCK@@QEAA_NXZ
 * Callees:
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall W32PIDLOCK::vCleanUp(W32PIDLOCK *this)
{
  __int64 v2; // rcx
  char *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 4);
  RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v4);
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v3 = *(char **)(v2 + 64);
    if ( v3 )
    {
      GreDeleteFastMutex(v3);
      *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) = 0LL;
    }
    GreDeleteFastMutex(*((char **)this + 5));
  }
}

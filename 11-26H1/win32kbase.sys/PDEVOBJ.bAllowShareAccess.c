/*
 * XREFs of ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 * Callers:
 *     ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     GreLockVisRgnSharedOrExclusive
 *     GreSetMagicColors
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PDEVOBJ::bAllowShareAccess(PDEVOBJ *this)
{
  __int64 v1; // rbx
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 SessionState; // rax
  __int64 v7; // rdx

  v1 = *(_QWORD *)this;
  v3 = *(_DWORD *)(*(_QWORD *)this + 40LL);
  if ( (v3 & 0x1000001) != 1 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v1 + 2604) != 5 && (v3 & 0x20000) == 0 )
  {
    v4 = *(_QWORD *)(v1 + 2568);
    if ( !v4 || v4 == -4 || (*(_DWORD *)(v4 + 160) & 0x800000) == 0 )
    {
      return 0LL;
    }
  }
  v5 = *(_QWORD *)(v1 + 24);
  SessionState = W32GetSessionState();
  v7 = *(_QWORD *)this;
  return (*(_DWORD *)(*(_QWORD *)this + 2112LL) & 0x400) == 0
      && (*(_DWORD *)(v7 + 1808) & 0x8000000) == 0
      && (*(_DWORD *)(v7 + 40) & 0x48000000) == 0
      && (*(_DWORD *)(v5 + 40) & 0x1000000) == 0
      && *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 4232LL) != 0;
}

/*
 * XREFs of EngUnlockSurface
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     HmgDecrementShareReferenceCount
 *     HmgReferenceCheckLock
 */

void __stdcall EngUnlockSurface(SURFOBJ *pso)
{
  int *p_pvScan0; // rbx
  __int64 v2; // rcx
  __int64 SessionState; // rax

  if ( pso )
  {
    p_pvScan0 = (int *)&pso[-1].pvScan0;
    if ( &pso[-1].pvScan0 == (PVOID *)HmgReferenceCheckLock((__int64)pso->hsurf, 5, 0LL) )
    {
      SessionState = W32GetSessionState(v2);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), p_pvScan0);
    }
  }
}

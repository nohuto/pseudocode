/*
 * XREFs of ?ShadowUnLock@@YAXPEAU_PANDEV@@@Z
 * Callers:
 *     ?PanUnlockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 *     ?vUnLockShadow@PANSURFLOCK@@QEAAXXZ
 *     ?vUnLockShadowR@MULTIPANSURFLOCK@@QEAAXXZ
 *     ?vUnLockShadowW@MULTIPANSURFLOCK@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall ShadowUnLock(struct _PANDEV *a1)
{
  __int64 v2; // rcx

  GreAcquireFastMutex(*(_QWORD *)(*((_QWORD *)a1 + 98) + 32LL));
  v2 = *((_QWORD *)a1 + 98);
  if ( *(_DWORD *)(v2 + 40) )
  {
    Gre::Semaphore::Release(v2);
    *(_DWORD *)(*((_QWORD *)a1 + 98) + 40LL) = 0;
  }
  GreReleaseFastMutex(*(_QWORD *)(*((_QWORD *)a1 + 98) + 32LL));
}

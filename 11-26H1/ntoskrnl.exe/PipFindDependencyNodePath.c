/*
 * XREFs of PipFindDependencyNodePath
 * Callers:
 *     IoTestDependency
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipDependencyGraphDepthFirstSearch
 */

void __fastcall PipFindDependencyNodePath(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  KIRQL v8; // r10
  _DWORD v9[14]; // [rsp+20h] [rbp-38h] BYREF

  v9[0] = 0;
  KeAcquireSpinLockRaiseToDpc(&PiDependencyEdgeWriteLock);
  PipDependencyGraphDepthFirstSearch(a1, a2, v9, a4);
  KeReleaseSpinLock(&PiDependencyEdgeWriteLock, v8);
  if ( v9[0] )
  {
    *a3 = (v9[0] != 1) + 1;
  }
  else
  {
    *a3 = 0;
  }
}

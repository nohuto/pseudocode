/*
 * XREFs of PipCreateNewDependencyEdge
 * Callers:
 *     PipAddDependencyEdgeBetweenNodes
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipAddRequestToEdge
 *     PipNotifyDependenciesChanged
 *     PipReferenceDependencyNode
 */

_QWORD *__fastcall PipCreateNewDependencyEdge(__int64 a1, __int64 a2, PCUNICODE_STRING *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  KIRQL v11; // al
  _QWORD *v12; // r8
  _QWORD *v13; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'SpnP');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2[5] = a1;
    Pool2[4] = a2;
    v8 = (__int64)Pool2;
    *((_DWORD *)Pool2 + 12) = 0;
    v9 = Pool2 + 7;
    v7[8] = v9;
    *v9 = v9;
    *((_BYTE *)v7 + 72) = 0;
    if ( PipAddRequestToEdge(v8, a3) )
    {
      PipReferenceDependencyNode(a1);
      PipReferenceDependencyNode(a2);
      v11 = KeAcquireSpinLockRaiseToDpc(&PiDependencyEdgeWriteLock);
      v12 = *(_QWORD **)(a2 + 40);
      if ( *v12 != a2 + 32
        || (v7[3] = v12,
            v7[2] = a2 + 32,
            *v12 = v7 + 2,
            *(_QWORD *)(a2 + 40) = v7 + 2,
            v13 = *(_QWORD **)(a1 + 24),
            *v13 != a1 + 16) )
      {
        __fastfail(3u);
      }
      v7[1] = v13;
      *v7 = a1 + 16;
      *v13 = v7;
      *(_QWORD *)(a1 + 24) = v7;
      KeReleaseSpinLock(&PiDependencyEdgeWriteLock, v11);
      PipNotifyDependenciesChanged(a1, a2);
    }
    else
    {
      ExFreePoolWithTag(v7, 'SpnP');
      return 0LL;
    }
  }
  return v7;
}

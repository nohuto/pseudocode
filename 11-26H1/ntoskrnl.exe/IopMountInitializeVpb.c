/*
 * XREFs of IopMountInitializeVpb
 * Callers:
 *     IopMountVolume
 * Callees:
 *     IopIncrementVpbRefCount
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

ULONG_PTR __fastcall IopMountInitializeVpb(__int64 a1, __int64 a2, int a3, char a4)
{
  KIRQL v8; // al
  SIZE_T v9; // r9
  ULONG_PTR v10; // rbx
  KIRQL v11; // r14
  __int16 v12; // cx
  __int64 v13; // r8

  v8 = KeAcquireQueuedSpinLock(9uLL);
  v10 = *(_QWORD *)(a1 + 56);
  v11 = v8;
  v12 = 1;
  *(_WORD *)(v10 + 4) = 1;
  if ( a3 )
  {
    v12 = 17;
    *(_WORD *)(v10 + 4) = 17;
  }
  if ( a4 )
  {
    *(_WORD *)(v10 + 4) = v12 | 0x20;
  }
  *(_BYTE *)(*(_QWORD *)(v10 + 8) + 76LL) = *(_BYTE *)(a2 + 76) + 1;
  v13 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 312LL);
  *(_QWORD *)(v13 + 72) = v10;
  IopIncrementVpbRefCount(v10, 0, v13, v9);
  KeReleaseQueuedSpinLock(9uLL, v11);
  return v10;
}

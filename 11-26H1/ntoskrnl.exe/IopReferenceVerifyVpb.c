/*
 * XREFs of IopReferenceVerifyVpb
 * Callers:
 *     IoVerifyVolume
 * Callees:
 *     IopIncrementVpbRefCount
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

char __fastcall IopReferenceVerifyVpb(__int64 a1, ULONG_PTR *a2, _QWORD *a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // r8
  SIZE_T v9; // r9
  ULONG_PTR v10; // rcx
  KIRQL v11; // bp

  v6 = 0;
  v7 = KeAcquireQueuedSpinLock(9uLL);
  v10 = *(_QWORD *)(a1 + 56);
  v11 = v7;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( v10 && (*(_BYTE *)(v10 + 4) & 1) != 0 )
  {
    *a3 = *(_QWORD *)(v10 + 8);
    v6 = 1;
    *a2 = v10;
    IopIncrementVpbRefCount(v10, 0, v8, v9);
  }
  KeReleaseQueuedSpinLock(9uLL, v11);
  return v6;
}

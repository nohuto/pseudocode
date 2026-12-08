/*
 * XREFs of IopReferenceVerifyVpb
 * Callers:
 *     IoVerifyVolume
 * Callees:
 *     IopIncrementVpbRefCount
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

char __fastcall IopReferenceVerifyVpb(PDEVICE_OBJECT a1, ULONG_PTR *a2, _QWORD *a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // r8
  SIZE_T v9; // r9
  PVPB Vpb; // rcx
  KIRQL v11; // bp

  v6 = 0;
  v7 = KeAcquireQueuedSpinLock(9uLL);
  Vpb = a1->Vpb;
  v11 = v7;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( Vpb && (Vpb->Flags & 1) != 0 )
  {
    *a3 = Vpb->DeviceObject;
    v6 = 1;
    *a2 = (ULONG_PTR)Vpb;
    IopIncrementVpbRefCount((ULONG_PTR)Vpb, 0, v8, v9);
  }
  KeReleaseQueuedSpinLock(9uLL, v11);
  return v6;
}

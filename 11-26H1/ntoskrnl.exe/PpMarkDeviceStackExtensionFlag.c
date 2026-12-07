/*
 * XREFs of PpMarkDeviceStackExtensionFlag
 * Callers:
 *     IopDoDeferredSetInterfaceState
 *     PiProcessNewDeviceNode
 *     PnpStartDeviceNode
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

void __fastcall PpMarkDeviceStackExtensionFlag(__int64 a1, int a2, char a3)
{
  KIRQL i; // r10
  __int64 v7; // r8
  int v8; // edx

  for ( i = KeAcquireQueuedSpinLock(0xAuLL); a1; a1 = *(_QWORD *)(a1 + 24) )
  {
    v7 = *(_QWORD *)(a1 + 312);
    v8 = a2 | *(_DWORD *)(v7 + 32);
    if ( !a3 )
    {
      v8 = ~a2 & *(_DWORD *)(v7 + 32);
    }
    *(_DWORD *)(v7 + 32) = v8;
  }
  KeReleaseQueuedSpinLock(0xAuLL, i);
}

/*
 * XREFs of USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x18003ABD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 */

void __fastcall USBPORT_RhIntrEp_CompleteCanceled_TxqIrp(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG_PTR v7; // rbx
  KIRQL v8; // al

  v2 = Csq - 4872;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 4872), *((_DWORD *)Csq - 1218), 0x4F444648u);
  v4 = *(_QWORD *)(*((_QWORD *)v2 + 2) + 64LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1094869347;
    *(_QWORD *)(v5 + v6 + 8) = Irp;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = *(_QWORD *)(Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
  USBPORT_AssertSig(v7, *(_DWORD *)(v7 + 48), 0x43787254u);
  *(_DWORD *)(v7 + 200) = -1073676288;
  v8 = USBPORT_TxAcquireLock(*((_QWORD *)v2 + 2), 0LL);
  USBPORT_Core_iCompleteDoneTransfer(*((_QWORD **)v2 + 2), *(_IRP **)(v7 + 208), v7, 0LL, v8);
}

/*
 * XREFs of USBPORT_TxCsqAcquireLock @ 0x1800229D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqAcquireLock(PIO_CSQ Csq, PKIRQL Irql)
{
  void (__fastcall *CsqCompleteCanceledIrp)(_IO_CSQ *, _IRP *); // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG_PTR v7; // rbx
  KIRQL v8; // al

  if ( LODWORD(Csq[-13].CsqAcquireLock) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-13].CsqAcquireLock, 0x4F444648uLL, 0LL);
  CsqCompleteCanceledIrp = Csq[-13].CsqCompleteCanceledIrp;
  v4 = *((_QWORD *)CsqCompleteCanceledIrp + 8);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 726431860;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = CsqCompleteCanceledIrp;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = *((_QWORD *)CsqCompleteCanceledIrp + 8);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  *Irql = v8;
}

/*
 * XREFs of USBPORT_AxCsqCompleteCanceledIrp @ 0x180032990
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AssertListEntryLog @ 0x180022FC0 (USBPORT_AssertListEntryLog.c)
 *     USBPORT_AxFindIrpCanceled @ 0x18003310C (USBPORT_AxFindIrpCanceled.c)
 */

void __fastcall USBPORT_AxCsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  KIRQL v8; // bp
  __int64 IrpCanceled; // rax
  __int64 v10; // r8
  ULONG_PTR v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 1094940769;
    *(_QWORD *)(v6 + v7 + 8) = Irp;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  v8 = USBPORT_TxAcquireLock((__int64)v4, 0LL);
  IrpCanceled = USBPORT_AxFindIrpCanceled(v4, Irp);
  v10 = v4[8];
  v11 = IrpCanceled;
  v12 = *(_QWORD *)(v10 + 40);
  if ( IrpCanceled )
  {
    if ( v12 )
    {
      v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v14 = *(_QWORD *)(v10 + 40);
      v13 *= 32LL;
      *(_DWORD *)(v13 + v14) = 826505313;
      *(_QWORD *)(v13 + v14 + 8) = Irp;
      *(_QWORD *)(v13 + v14 + 16) = 0LL;
      *(_QWORD *)(v13 + v14 + 24) = v11;
    }
    USBPORT_AssertListEntryLog((__int64)v4, v11 + 48);
    v16 = *v15;
    if ( *(_QWORD **)(*v15 + 8LL) != v15 || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15) )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    *v15 = 0LL;
    v15[1] = 0LL;
    USBPORT_TxReleaseLock((__int64)v4, 0LL, v8);
    USBPORT_Core_CompleteAbortRequest(v4, v11, -1073741536);
  }
  else
  {
    if ( v12 )
    {
      v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v19 = *(_QWORD *)(v10 + 40);
      v18 *= 32LL;
      *(_DWORD *)(v18 + v19) = 843282529;
      *(_QWORD *)(v18 + v19 + 8) = Irp;
      *(_QWORD *)(v18 + v19 + 16) = 0LL;
      *(_QWORD *)(v18 + v19 + 24) = 0LL;
    }
    USBPORT_TxReleaseLock((__int64)v4, 0LL, v8);
  }
}

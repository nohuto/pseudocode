/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x1C0011400
 * Callers:
 *     <none>
 * Callees:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0011750 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00131A0 (ExpressCheckForPendingTransactions.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v5; // rcx

  if ( (unsigned __int8)DeferredContext[1331] < 0xAu
    && (unsigned __int8)ExpressCheckForPendingTransactions(*((_QWORD *)DeferredContext + 17)) )
  {
    ++DeferredContext[1331];
    KeSetTimer((PKTIMER)(DeferredContext + 1200), (LARGE_INTEGER)-500000LL, (PKDPC)(DeferredContext + 1264));
  }
  else
  {
    if ( (*((_DWORD *)DeferredContext + 356) & 0x40000000) != 0 )
    {
      *((_DWORD *)DeferredContext + 259) = 0;
      PciSetHardwarePowerStateDispatch(DeferredContext, *((unsigned int *)DeferredContext + 256));
      _InterlockedAnd64((volatile signed __int64 *)DeferredContext + 178, 0xFFFFFFFFBFFFFFFFuLL);
    }
    v5 = (_IRP *)*((_QWORD *)DeferredContext + 147);
    *((_QWORD *)DeferredContext + 147) = 0LL;
    v5->IoStatus.Status = 0;
    IofCompleteRequest(v5, 0);
  }
}

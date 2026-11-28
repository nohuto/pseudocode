/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x14002C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckForPendingTransactions @ 0x140004D64 (ExpressCheckForPendingTransactions.c)
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciLogDeviceEndDStateTransition @ 0x14000A3F4 (PciLogDeviceEndDStateTransition.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  _IRP *v4; // rcx

  if ( *(_BYTE *)(a2 + 1555) < 0xAu && ExpressCheckForPendingTransactions(*(_QWORD *)(a2 + 216)) )
  {
    ++*(_BYTE *)(a2 + 1555);
    KeSetTimer((PKTIMER)(a2 + 1424), (LARGE_INTEGER)-500000LL, (PKDPC)(a2 + 1488));
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 1712) & 0x40000000) != 0 )
    {
      v3 = *(_DWORD *)(a2 + 1368);
      *(_DWORD *)(a2 + 1380) = 0;
      PciSetHardwarePowerStateDispatch(a2, v3);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1712), 0xFFFFFFFFBFFFFFFFuLL);
      PciEtwLogWrite(0, 1, (int *)a2, (unsigned __int64)L"Device power down end wait for pending transactions", 52);
    }
    PciLogDeviceEndDStateTransition(a2, 4, 0, 0LL, 0);
    v4 = *(_IRP **)(a2 + 1400);
    *(_QWORD *)(a2 + 1400) = 0LL;
    v4->IoStatus.Status = 0;
    IofCompleteRequest(v4, 0);
  }
}

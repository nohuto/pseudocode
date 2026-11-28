/*
 * XREFs of PciDoeSendDoeRequest @ 0x14007AE68
 * Callers:
 *     PciDoeInterface_SendDoeRequest @ 0x14007B320 (PciDoeInterface_SendDoeRequest.c)
 *     PciDoeInterface_SendDoeRequestAsync @ 0x14007B470 (PciDoeInterface_SendDoeRequestAsync.c)
 * Callees:
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 *     PciDoeAllocateRequest @ 0x14007B4B8 (PciDoeAllocateRequest.c)
 *     PciDoeQueueRequest @ 0x14007B7F0 (PciDoeQueueRequest.c)
 */

__int64 __fastcall PciDoeSendDoeRequest(
        PVOID Context,
        __int64 a2,
        unsigned __int16 a3,
        char a4,
        int a5,
        int a6,
        PRKEVENT Event,
        _QWORD *a8)
{
  unsigned int v12; // ebx
  int v13; // edx

  PciDoeLockInstances((__int64)Context);
  v12 = 0;
  if ( *((_BYTE *)Context + 2816) )
  {
    PciDoeUnlockInstances(Context);
    LOBYTE(v13) = a4;
    if ( PciDoeAllocateRequest(a3, v13, a5, a6, Event, a2) )
      *a8 = PciDoeQueueRequest(Context);
    else
      return (unsigned int)-1073741670;
  }
  else
  {
    PciDoeUnlockInstances(Context);
    return (unsigned int)-1073740758;
  }
  return v12;
}

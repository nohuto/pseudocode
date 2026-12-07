/*
 * XREFs of IoConnectInterrupt
 * Callers:
 *     DifIoConnectInterruptWrapper
 * Callees:
 *     IopConnectInterruptFullySpecified
 */

NTSTATUS __stdcall IoConnectInterrupt(
        PKINTERRUPT *InterruptObject,
        PKSERVICE_ROUTINE ServiceRoutine,
        PVOID ServiceContext,
        PKSPIN_LOCK SpinLock,
        ULONG Vector,
        KIRQL Irql,
        KIRQL SynchronizeIrql,
        KINTERRUPT_MODE InterruptMode,
        BOOLEAN ShareVector,
        KAFFINITY ProcessorEnableMask,
        BOOLEAN FloatingSave)
{
  _QWORD v12[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  v12[0] = ProcessorEnableMask;
  v12[1] = 0LL;
  return IopConnectInterruptFullySpecified(
           InterruptObject,
           0LL,
           (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))ServiceRoutine,
           (__int64)ServiceContext,
           (__int64)SpinLock,
           Vector,
           Irql,
           SynchronizeIrql,
           InterruptMode,
           ShareVector,
           v12);
}

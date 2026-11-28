/*
 * XREFs of ExpressBridgeConnectMessageInterrupt @ 0x14006F454
 * Callers:
 *     ExpressRootPortConnectInterrupt @ 0x1400ABD6C (ExpressRootPortConnectInterrupt.c)
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 */

NTSTATUS __fastcall ExpressBridgeConnectMessageInterrupt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        KSERVICE_ROUTINE *a4,
        KSERVICE_ROUTINE *a5,
        KSPIN_LOCK *a6,
        PKINTERRUPT *a7,
        ULONG *a8)
{
  NTSTATUS result; // eax
  __int64 v11; // rax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  if ( *(_BYTE *)(a1 + 2632) )
    return 0;
  if ( !a2 || !a3 )
    return -1073741823;
  memset(&Parameters, 0, sizeof(Parameters));
  v11 = *(_QWORD *)(a1 + 8);
  Parameters.Version = 3;
  Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)v11 + 312LL);
  Parameters.FullySpecified.InterruptObject = a7;
  Parameters.FullySpecified.ServiceRoutine = a5;
  Parameters.FullySpecified.SpinLock = a6;
  Parameters.FullySpecified.ServiceContext = (PVOID)a1;
  *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
  Parameters.MessageBased.FallBackServiceRoutine = a4;
  result = IoConnectInterruptEx(&Parameters);
  if ( result >= 0 )
    *a8 = Parameters.Version;
  return result;
}

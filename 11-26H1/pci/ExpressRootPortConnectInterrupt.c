/*
 * XREFs of ExpressRootPortConnectInterrupt @ 0x1400ABD6C
 * Callers:
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x14006F454 (ExpressBridgeConnectMessageInterrupt.c)
 */

NTSTATUS __fastcall ExpressRootPortConnectInterrupt(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbx
  NTSTATUS result; // eax
  KSERVICE_ROUTINE *v8; // [rsp+60h] [rbp+8h] BYREF
  KSERVICE_ROUTINE *v9; // [rsp+78h] [rbp+20h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 2944);
  v9 = 0LL;
  v8 = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2944));
  PciGetDriverProxyWrappedEndpoint(&v9, (__int64)ExpressRootPortInterruptRoutine);
  PciGetDriverProxyWrappedEndpoint(&v8, (__int64)ExpressRootPortMessageRoutine);
  result = ExpressBridgeConnectMessageInterrupt(
             a1,
             a2,
             a3,
             v9,
             v8,
             v3,
             (PKINTERRUPT *)(a1 + 2936),
             (ULONG *)(a1 + 2636));
  if ( result >= 0 )
    *(_BYTE *)(a1 + 2632) = 1;
  return result;
}

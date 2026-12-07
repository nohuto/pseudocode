/*
 * XREFs of PciDeviceCallCritical
 * Callers:
 *     ExpressPortExitLinkQuiescentMode
 *     PciDeviceSaveRestoreConfigSpace
 *     PciDeviceStartWorker
 *     PciFpbPdoCommitResourceDescriptor
 *     PciPowerUpDevice
 *     PciProcessNewDevice
 *     PciReadRomImage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PciDeviceCallCritical(
        ULONG_PTR a1,
        unsigned int (__fastcall *a2)(ULONG_PTR, ULONG_PTR),
        ULONG_PTR a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]
  char v9; // [rsp+60h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1712) & 4LL;
  Context[0] = 0LL;
  v8 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x25u) || v3 )
  {
    Context[1] = (ULONG_PTR)a2;
    Context[0] = 0x100000001LL;
    Context[2] = a1;
    Context[3] = a3;
    v9 = 0;
    if ( v3 )
    {
      KdAcquireDebuggerLock((__int64)&v9);
      KdPowerTransitionEx(536870916LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
    v4 = v8;
    if ( v3 )
    {
      KdPowerTransitionEx(536870913LL, 0LL);
      LOBYTE(v6) = v9;
      KdReleaseDebuggerLock(v6);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v4;
}

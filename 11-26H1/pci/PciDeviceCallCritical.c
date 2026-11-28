/*
 * XREFs of PciDeviceCallCritical @ 0x140009C60
 * Callers:
 *     PciPowerUpDevice @ 0x140008270 (PciPowerUpDevice.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x140025640 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciDeviceSaveRestoreConfigSpace @ 0x14002AA74 (PciDeviceSaveRestoreConfigSpace.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x14007EDC0 (ExpressPortExitLinkQuiescentMode.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciReadRomImage @ 0x1400AB9FC (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciDeviceCallCritical(__int64 a1, unsigned int (__fastcall *a2)(_QWORD, _QWORD), __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // rcx
  ULONG_PTR Context; // [rsp+20h] [rbp-30h] BYREF
  unsigned int (__fastcall *v8)(_QWORD, _QWORD); // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  char v12; // [rsp+60h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1712) & 4LL;
  Context = 0LL;
  v11 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x25u) || v3 )
  {
    v8 = a2;
    Context = 0x100000001LL;
    v9 = a1;
    v10 = a3;
    v12 = 0;
    if ( v3 )
    {
      KdAcquireDebuggerLock(&v12, a2, a3, a2, Context, v8, v9, v10);
      KdPowerTransitionEx(536870916LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)&Context);
    v4 = v11;
    if ( v3 )
    {
      KdPowerTransitionEx(536870913LL, 0LL);
      LOBYTE(v6) = v12;
      KdReleaseDebuggerLock(v6);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v4;
}

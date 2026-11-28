/*
 * XREFs of PciPowerUpDevice @ 0x1C0011498
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00115A0 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0001924 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00019C0 (PciProgramInterruptResource.c)
 *     ExpressBridgeRetrainLink @ 0x1C00050B0 (ExpressBridgeRetrainLink.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0011750 (PciSetHardwarePowerStateDispatch.c)
 *     PciConfigureIdeController @ 0x1C0014C94 (PciConfigureIdeController.c)
 */

__int64 __fastcall PciPowerUpDevice(ULONG_PTR a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rax
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  void (__fastcall *v9)(_QWORD, __int64, _QWORD); // rax

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1440) & 0x10) != 0 )
    goto LABEL_8;
  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1424) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, v2, 0LL, (*(_BYTE *)(a1 + 1424) & 4) != 0);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_8:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)1);
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 1024) = 1;
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 352), 0xFFFFFFFF) == 1;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 32);
      if ( v7 )
      {
        if ( v5 )
          ExpressBridgeRetrainLink(v7);
      }
    }
    v8 = *(_QWORD *)(a1 + 136);
    if ( v8 )
    {
      v9 = *(void (__fastcall **)(_QWORD, __int64, _QWORD))(v8 + 208);
      if ( v9 )
        v9(*(_QWORD *)(a1 + 64), 1LL, *(_QWORD *)(v8 + 216));
    }
    return 0LL;
  }
  return result;
}

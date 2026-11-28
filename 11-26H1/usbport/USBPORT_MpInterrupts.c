/*
 * XREFs of USBPORT_MpInterrupts @ 0x180042938
 * Callers:
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 *     USBPORT_FdoDevicePowerState @ 0x1800366C0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037FA0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOff @ 0x18003973C (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180039870 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORTRTPM_EnableInterrupts @ 0x180043934 (USBPORTRTPM_EnableInterrupts.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_MpInterrupts(__int64 a1, char a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // bp
  char v6; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  if ( (*(_DWORD *)(v2 + 1320) & 0x40) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4784));
  }
  if ( a2 )
  {
    *(_DWORD *)(v2 + 1328) |= 4u;
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
      v9 = *(_QWORD *)(v7 + 40);
      v8 *= 32LL;
      *(_DWORD *)(v8 + v9) = 1165062761;
      *(_QWORD *)(v8 + v9 + 8) = a1;
      *(_QWORD *)(v8 + v9 + 16) = 0LL;
      *(_QWORD *)(v8 + v9 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 248LL))(*(_QWORD *)(v2 + 1088));
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v12 = *(_QWORD *)(v10 + 40);
      v11 *= 32LL;
      *(_DWORD *)(v11 + v12) = 1148285545;
      *(_QWORD *)(v11 + v12 + 8) = a1;
      *(_QWORD *)(v11 + v12 + 16) = 0LL;
      *(_QWORD *)(v11 + v12 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 256LL))(*(_QWORD *)(v2 + 1088));
    *(_DWORD *)(v2 + 1328) &= ~4u;
  }
  if ( v6 )
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4784), v5);
}

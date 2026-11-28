/*
 * XREFs of USBPORT_PdoSystemPowerIrp @ 0x180037790
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x180037580 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_PdoSystemPowerIrp(__int64 a1, _IRP *a2, void *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rsi
  ULONG_PTR v7; // rdi
  __int64 v8; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  signed __int32 v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  KIRQL v14; // al
  __int64 v15; // r8
  KIRQL v16; // r14
  int *v17; // rbx
  __int64 v18; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(_QWORD *)(v6 + 64);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = *(_QWORD *)(v6 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v8 + 32);
    v12 = *(_QWORD *)(v8 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 1399878482;
    *(_QWORD *)(v13 + v12 + 8) = 0LL;
    *(_QWORD *)(v13 + v12 + 16) = 0LL;
    *(_QWORD *)(v13 + v12 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 5512));
  v15 = *(unsigned int *)(v7 + 1680);
  v16 = v14;
  if ( (_DWORD)v15 == 7 )
  {
    USBPORT_SetHcFdoPowerState(v6, 0LL, v15, 28LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v16);
    v17 = *(int **)(v6 + 64);
    USBPORT_AssertSig((ULONG_PTR)v17, *v17, 0x4F444648u);
    if ( !v17[1784] && *(_DWORD *)(v7 + 1692) == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      DbgPrint("USBPORT: Hard Hang Averted: RtpmState %d\n", *(_DWORD *)(v7 + 6988));
    else
      USBPORT_ResumeUsbController(v6);
  }
  else
  {
    USBPORT_SetHcFdoPowerState(v6, 0LL, v15, 20LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v16);
  }
  *(_DWORD *)(v7 + 1692) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  PoStartNextPowerIrp(a2);
  USBPORT_Core_IoCompleteIrp(v18, a2, a3, 0, 0LL);
  return 0LL;
}

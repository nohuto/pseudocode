/*
 * XREFs of USBPORT_TurnUsbControllerOn @ 0x180039870
 * Callers:
 *     USBPORT_PowerUpPhase1 @ 0x180037FA0 (USBPORT_PowerUpPhase1.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_StartController @ 0x180029384 (MPf_StartController.c)
 *     USBPORT_RestoreConfigFlag @ 0x1800385E0 (USBPORT_RestoreConfigFlag.c)
 *     MPRH_DisableIrq @ 0x180039B18 (MPRH_DisableIrq.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

void __fastcall USBPORT_TurnUsbControllerOn(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rax
  KIRQL v7; // al
  KIRQL v8; // r14
  __int64 started; // r8
  __int64 v10; // rax
  __int64 v11; // r9
  signed __int32 v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  KIRQL v20; // al
  KIRQL v21; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_DWORD *)(v1 + 1320);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1852792643;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  *(_DWORD *)(v1 + 1676) &= ~0x20u;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 2u;
  v8 = v7;
  if ( (v4 & 0x1000) == 0 )
    memset(*(void **)(v1 + 1088), 0, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
  started = (int)MPf_StartController(v1, v1 + 1896, 1LL);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = started;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v13 = *(_DWORD *)(v10 + 32);
    v14 = *(_QWORD *)(v10 + 40);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 1397911661;
    *(_QWORD *)(v15 + v14 + 8) = started;
    *(_QWORD *)(v15 + v14 + 16) = 0LL;
    *(_QWORD *)(v15 + v14 + 24) = 0LL;
  }
  if ( (_DWORD)started )
  {
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v21);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(v1 + 1324), 1u);
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
      v18 = *(_QWORD *)(v16 + 40);
      v17 *= 32LL;
      *(_DWORD *)(v17 + v18) = 1364347250;
      *(_QWORD *)(v17 + v18 + 8) = v11;
      *(_QWORD *)(v17 + v18 + 16) = 0LL;
      *(_QWORD *)(v17 + v18 + 24) = 0LL;
    }
    USBPORT_RestoreConfigFlag(a1);
    LOBYTE(v19) = 1;
    USBPORT_MpInterrupts(a1, v19);
    MPRH_DisableIrq(v1, 0LL);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v20);
  }
  *(_DWORD *)(v1 + 1676) &= ~2u;
}

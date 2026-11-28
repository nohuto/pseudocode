/*
 * XREFs of USBPORT_ResumeUsbController @ 0x18003868C
 * Callers:
 *     USBPORT_StopRootHubPdo @ 0x1800358C0 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180037790 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037FA0 (USBPORT_PowerUpPhase1.c)
 * Callees:
 *     MPf_ResumeController @ 0x18000C438 (MPf_ResumeController.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x18000C5E0 (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_StartController @ 0x180029384 (MPf_StartController.c)
 *     MPf_StopController @ 0x1800294B0 (MPf_StopController.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x180033AE4 (USBPORT_Core_ZapAllEndpoints.c)
 *     USBPORT_RestoreConfigFlag @ 0x1800385E0 (USBPORT_RestoreConfigFlag.c)
 *     MPRH_DisableIrq @ 0x180039B18 (MPRH_DisableIrq.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

void __fastcall USBPORT_ResumeUsbController(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  KIRQL v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  signed __int32 v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  KIRQL v17; // al
  KIRQL v18; // al
  KIRQL v19; // bp
  __int64 v20; // rdx
  KIRQL v21; // al
  KIRQL v22; // al
  KSPIN_LOCK *v23; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_DWORD *)(v1 + 1320);
  if ( (*(_DWORD *)(v1 + 1676) & 4) == 0 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v23 = (KSPIN_LOCK *)(v1 + 2336);
    goto LABEL_23;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1936028227;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  *(_DWORD *)(v1 + 1676) &= ~0x20u;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v8 = *(_DWORD *)(v1 + 1324);
  if ( (v8 & 2) != 0 )
  {
    if ( (v8 & 4) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
        v11 = *(_QWORD *)(v9 + 40);
        v10 *= 32LL;
        *(_DWORD *)(v10 + v11) = 1936028230;
        *(_QWORD *)(v10 + v11 + 8) = 0LL;
        *(_QWORD *)(v10 + v11 + 16) = 0LL;
        *(_QWORD *)(v10 + v11 + 24) = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
      USBPORT_Core_ResumeAllEndpoints(a1);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
      USBPORT_Core_ResumeAllEndpoints(a1);
      if ( !(unsigned int)MPf_ResumeController(v1) )
        goto LABEL_21;
    }
    USBPORT_Core_ZapAllEndpoints(a1);
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 24), 0xFFFFFFFF);
      v14 = *(_DWORD *)(v12 + 32);
      v15 = *(_QWORD *)(v12 + 40);
      v16 = 32LL * ((v13 - 1) & v14);
      *(_DWORD *)(v16 + v15) = 860114256;
      *(_QWORD *)(v16 + v15 + 8) = 0LL;
      *(_QWORD *)(v16 + v15 + 16) = 0LL;
      *(_QWORD *)(v16 + v15 + 24) = *(unsigned int *)(v1 + 1324);
    }
    if ( *(_DWORD *)(v1 + 1064) && (*(_DWORD *)(v1 + 1324) & 4) != 0 )
      DbgPrint("**USB Forced Reset\n");
    *(_DWORD *)(v1 + 1676) |= 0x20u;
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v17);
    USBPORT_MpInterrupts(a1, 0LL);
    MPRH_DisableIrq(v1, 0LL);
    MPf_StopController(v1, 1);
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 2u;
    v19 = v18;
    if ( (v3 & 0x1000) == 0 )
      memset(*(void **)(v1 + 1088), 0, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v19);
    if ( (unsigned int)MPf_StartController(v1, v1 + 1896, 1LL) )
    {
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
      *(_DWORD *)(v1 + 1676) |= 0x40u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v21);
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
    }
    else
    {
      USBPORT_RestoreConfigFlag(a1);
      LOBYTE(v20) = 1;
      USBPORT_MpInterrupts(a1, v20);
    }
    goto LABEL_21;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
LABEL_21:
  *(_DWORD *)(v1 + 1676) &= ~4u;
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
  v23 = (KSPIN_LOCK *)(v1 + 2336);
LABEL_23:
  _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFB);
  KeReleaseSpinLock(v23, v22);
}

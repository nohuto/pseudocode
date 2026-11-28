/*
 * XREFs of MPf_SuspendController @ 0x1800273E4
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800271B0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x180028070 (USBPORT_SuspendController.c)
 * Callees:
 *     MPh_AcquireMpSuspendResumeLock @ 0x18000C99C (MPh_AcquireMpSuspendResumeLock.c)
 *     MPh_ReleaseMpSuspendResumeLock @ 0x18000CA28 (MPh_ReleaseMpSuspendResumeLock.c)
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 *     MPRH_EnableIrq @ 0x180039BF4 (MPRH_EnableIrq.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_SuspendController(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  int v6; // edi
  KSPIN_LOCK *v7; // rbx
  KIRQL v8; // al
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  KIRQL v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = *(_QWORD *)(a1 + 16);
  v6 = *(_DWORD *)(v2 + 60);
  if ( *(_QWORD *)(v2 + 144) )
  {
    v7 = (KSPIN_LOCK *)(a1 + 2336);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v9 = *(_DWORD *)(a1 + 1324);
    if ( (v9 & 1) == 0 || (v9 & 2) != 0 )
    {
      KeReleaseSpinLock(v7, v8);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1324), 2u);
      KeReleaseSpinLock(v7, v8);
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
      {
        MPh_AcquireMpSuspendResumeLock((_QWORD *)a1);
        v11 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
          v13 = *(_QWORD *)(v11 + 40);
          v10 = 32 * v12;
          *(_DWORD *)(v10 + v13) = 726888557;
          *(_QWORD *)(v10 + v13 + 8) = 0LL;
          *(_QWORD *)(v10 + v13 + 16) = 0LL;
          *(_QWORD *)(v10 + v13 + 24) = 0LL;
        }
        *(_QWORD *)(a1 + 1104) = KeGetCurrentThread();
        USBPORT_Wait(v10, 10LL);
        if ( a2 )
          MPRH_EnableIrq(a1, 0LL);
        if ( (v6 & 0x80000) != 0 )
        {
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 256LL))(*(_QWORD *)(a1 + 1088));
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v14);
          KeFlushQueuedDpcs();
        }
        KeWaitForSingleObject((PVOID)(a1 + 776), Executive, 0, 0, 0LL);
        v15 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
          v17 = *(_QWORD *)(v15 + 40);
          v16 *= 32LL;
          *(_DWORD *)(v16 + v17) = 827551853;
          *(_QWORD *)(v16 + v17 + 8) = 0LL;
          *(_QWORD *)(v16 + v17 + 16) = 0LL;
          *(_QWORD *)(v16 + v17 + 24) = 0LL;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 144LL))(*(_QWORD *)(a1 + 1088));
        v18 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
          v20 = *(_QWORD *)(v18 + 40);
          v19 *= 32LL;
          *(_DWORD *)(v19 + v20) = 844329069;
          *(_QWORD *)(v19 + v20 + 8) = 0LL;
          *(_QWORD *)(v19 + v20 + 16) = 0LL;
          *(_QWORD *)(v19 + v20 + 24) = 0LL;
        }
        *(_QWORD *)(a1 + 1104) = 0LL;
        MPh_ReleaseMpSuspendResumeLock(a1);
      }
    }
  }
}

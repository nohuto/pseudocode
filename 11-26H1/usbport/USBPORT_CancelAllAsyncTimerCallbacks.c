/*
 * XREFs of USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003F620
 * Callers:
 *     MPf_StopController @ 0x1800294B0 (MPf_StopController.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x18003A7E8 (USBPORT_HcDisconnectRootHubPorts.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_FreeHighResTimer @ 0x18000CB64 (USBPORT_FreeHighResTimer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_CancelHighResTimer @ 0x180044EC8 (USBPORT_CancelHighResTimer.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_CancelAllAsyncTimerCallbacks(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  KIRQL v6; // al
  void **v7; // rsi
  char *v8; // rbx
  void **v9; // rcx
  BOOLEAN v10; // al
  __int64 v11; // rcx
  BOOLEAN v12; // r8
  signed __int32 v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  KIRQL v17; // al
  __int64 v18; // r8
  KIRQL v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v5 = *(_QWORD *)(v3 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 729047395;
    *(_QWORD *)(v4 + v5 + 8) = a1;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v7 = (void **)(v1 + 4936);
  while ( 1 )
  {
    v8 = (char *)*v7;
    if ( *v7 == v7 )
      break;
    if ( *((void ***)v8 + 1) != v7 || (v9 = *(void ***)v8, *(char **)(*(_QWORD *)v8 + 8LL) != v8) )
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v6);
    if ( *((_QWORD *)v8 + 29) )
      v10 = USBPORT_CancelHighResTimer();
    else
      v10 = KeCancelTimer((PKTIMER)(v8 + 32));
    v11 = *(_QWORD *)(a1 + 64);
    v12 = v10;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
      v14 = *(_DWORD *)(v11 + 32);
      v15 = *(_QWORD *)(v11 + 40);
      v16 = 32LL * ((v13 - 1) & v14);
      *(_DWORD *)(v16 + v15) = 829710691;
      *(_QWORD *)(v16 + v15 + 8) = a1;
      *(_QWORD *)(v16 + v15 + 16) = v8;
      *(_QWORD *)(v16 + v15 + 24) = v12;
    }
    if ( v12 )
    {
      *(_QWORD *)v8 = 0LL;
      *((_QWORD *)v8 + 1) = 0LL;
      v17 = KfRaiseIrql(2u);
      v18 = *(_QWORD *)(a1 + 64);
      v19 = v17;
      if ( *(_QWORD *)(v18 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
        v21 = *(_QWORD *)(v18 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 846487907;
        *(_QWORD *)(v20 + v21 + 8) = a1;
        *(_QWORD *)(v20 + v21 + 16) = v8;
        *(_QWORD *)(v20 + v21 + 24) = *((_QWORD *)v8 + 27);
      }
      (*((void (__fastcall **)(_QWORD, char *))v8 + 27))(*(_QWORD *)(v1 + 1088), v8 + 240);
      KeLowerIrql(v19);
      v8[208] = 0;
      USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v1 + 16), (__int64 *)v8 + 20, 1);
      v23 = *((_QWORD *)v8 + 29);
      if ( v23 )
        USBPORT_FreeHighResTimer(v23, 0LL, v22);
      ExFreePoolWithTag(v8, 0x70627375u);
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v6);
  v24 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
    v26 = *(_QWORD *)(v24 + 40);
    v25 *= 32LL;
    *(_DWORD *)(v25 + v26) = 762601827;
    *(_QWORD *)(v25 + v26 + 8) = a1;
    *(_QWORD *)(v25 + v26 + 16) = 0LL;
    *(_QWORD *)(v25 + v26 + 24) = 0LL;
  }
}

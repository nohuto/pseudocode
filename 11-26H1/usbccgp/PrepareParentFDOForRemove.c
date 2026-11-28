/*
 * XREFs of PrepareParentFDOForRemove @ 0x140009DD4
 * Callers:
 *     FdoRemoveDevice @ 0x140029970 (FdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     CancelParentWaitWake @ 0x14000A050 (CancelParentWaitWake.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 *     TerminateIdleTimer @ 0x140027B44 (TerminateIdleTimer.c)
 *     UnregisterCompositeDevice @ 0x140027D28 (UnregisterCompositeDevice.c)
 *     FreeFunctionPDOResources @ 0x1400297C4 (FreeFunctionPDOResources.c)
 *     USBC_UnregisterWmi @ 0x14002CED0 (USBC_UnregisterWmi.c)
 */

void __fastcall PrepareParentFDOForRemove(__int64 a1, void *a2)
{
  int v2; // esi
  int v5; // edx
  int v6; // eax
  KIRQL v7; // al
  int v8; // edx
  _DWORD *v9; // rcx
  KIRQL v10; // bp
  _DWORD *v11; // rcx
  __int64 v12; // rbx
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  void (__fastcall *v17)(_QWORD); // rax
  __int64 v18; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = 7;
  KeCancelTimer((PKTIMER)(a1 + 992));
  TerminateIdleTimer(a1);
  CancelFdoIdleIrp(a1, 1);
  CancelParentWaitWake(a1);
  USBC_UnregisterWmi(a1);
  if ( *(_BYTE *)(a1 + 1361) )
    UnregisterCompositeDevice(a1);
  v6 = *(_DWORD *)(a1 + 1228);
  if ( (v6 & 2) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 1248);
    *(_DWORD *)(a1 + 1228) = v6 & 0xFFFFFFFD;
    (*(void (__fastcall **)(__int64))(a1 + 1264))(v18);
  }
  if ( (unsigned int)(v2 - 7) > 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 2, 35, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    UsbcReleaseRemoveLock(a1, (__int64)a2);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  v9 = *(_DWORD **)(a1 + 128);
  v10 = v7;
  if ( v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v8,
        2,
        36,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        *v9);
    }
    while ( 1 )
    {
      v11 = *(_DWORD **)(a1 + 128);
      if ( !*v11 )
        break;
      --*v11;
      v13 = *(unsigned int **)(a1 + 128);
      v14 = *v13;
      v15 = *(_QWORD *)&v13[2 * v14 + 2];
      *(_QWORD *)&v13[2 * v14 + 2] = 0LL;
      v16 = *(_QWORD *)(v15 + 64);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v10);
      FreeFunctionPDOResources(v16 + 8);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v10);
  v12 = *(_QWORD *)(a1 + 1344);
  if ( v12 )
  {
    *(_BYTE *)(v12 + 225) = 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 220), 0xFFFFFFFF) <= 1 )
    {
      if ( *(_BYTE *)(v12 + 225) )
      {
        v17 = *(void (__fastcall **)(_QWORD))(v12 + 112);
        if ( v17 )
          v17(*(_QWORD *)(v12 + 48));
        ExFreePoolWithTag((PVOID)v12, *(_DWORD *)(v12 + 64));
      }
      else if ( g_EnableDbgPrints )
      {
        DbgPrintEx(
          0x4Du,
          0,
          "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
          (const void *)v12);
      }
    }
    *(_QWORD *)(a1 + 1344) = 0LL;
  }
}

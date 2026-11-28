/*
 * XREFs of USBPORT_Xdpc_End @ 0x180002AC0
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Xdpc_End(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG_PTR v7; // rdi
  KIRQL v8; // al
  KIRQL v9; // r14
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rax
  BOOLEAN v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  BOOLEAN inserted; // al
  ULONG_PTR v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 811888248;
    *(_QWORD *)(v5 + v6 + 8) = a2;
    *(_QWORD *)(v5 + v6 + 16) = a1;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  v9 = v8;
  v10 = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 296) = 1;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  v11 = *(_QWORD *)(a1 + 64);
  if ( v10 == 3 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v13 = *(_QWORD *)(v11 + 40);
      v12 *= 32LL;
      *(_DWORD *)(v12 + v13) = 946105976;
      *(_QWORD *)(v12 + v13 + 8) = a2;
      *(_QWORD *)(v12 + v13 + 16) = a1;
      *(_QWORD *)(v12 + v13 + 24) = 0LL;
    }
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
      v16 = *(_QWORD *)(v14 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 812929912;
      *(_QWORD *)(v15 + v16 + 8) = a2;
      *(_QWORD *)(v15 + v16 + 16) = 6LL;
      *(_QWORD *)(v15 + v16 + 24) = 1LL;
    }
    v17 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v17;
    v17 *= 2LL;
    *(_DWORD *)(a2 + 8 * v17 + 324) = 6;
    *(_DWORD *)(a2 + 8 * v17 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v17 + 332) = 1;
    *(_DWORD *)(a2 + 316) = 1;
    *(_DWORD *)(a2 + 296) = 0;
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v18 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
LABEL_11:
    *(_DWORD *)(v18 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v9);
    return;
  }
  v19 = *(_QWORD *)(v11 + 40);
  v20 = v10 - 4;
  if ( !v20 )
  {
    if ( v19 )
    {
      v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v22 = *(_QWORD *)(v11 + 40);
      v21 *= 32LL;
      *(_DWORD *)(v21 + v22) = 845442680;
      *(_QWORD *)(v21 + v22 + 8) = a2;
      *(_QWORD *)(v21 + v22 + 16) = a1;
      *(_QWORD *)(v21 + v22 + 24) = 0LL;
    }
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
      && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
      v36 = *(_QWORD *)(a1 + 64);
      v23 = inserted;
      USBPORT_AssertSig(v36);
      ++*(_DWORD *)(v36 + 6080);
    }
    else
    {
      v23 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
    }
    v24 = *(_QWORD *)(a1 + 64);
    v25 = *(_QWORD *)(v24 + 40);
    if ( v23 )
    {
      if ( v25 )
      {
        v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
        v27 = *(_QWORD *)(v24 + 40);
        v26 *= 32LL;
        *(_DWORD *)(v26 + v27) = 878997112;
        *(_QWORD *)(v26 + v27 + 8) = a2;
        *(_QWORD *)(v26 + v27 + 16) = a1;
        *(_QWORD *)(v26 + v27 + 24) = 0LL;
      }
      v28 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v28 + 40) )
      {
        v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32);
        v30 = *(_QWORD *)(v28 + 40);
        v29 *= 32LL;
        *(_DWORD *)(v29 + v30) = 812929912;
        *(_QWORD *)(v29 + v30 + 8) = a2;
        *(_QWORD *)(v29 + v30 + 16) = 6LL;
        *(_QWORD *)(v29 + v30 + 24) = 2LL;
      }
      v31 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v31;
      v31 *= 2LL;
      *(_DWORD *)(a2 + 8 * v31 + 324) = 6;
      *(_DWORD *)(a2 + 8 * v31 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v31 + 332) = 2;
      *(_DWORD *)(a2 + 316) = 2;
    }
    else
    {
      if ( v25 )
      {
        v37 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
        v38 = *(_QWORD *)(v24 + 40);
        v37 *= 32LL;
        *(_DWORD *)(v37 + v38) = 912551544;
        *(_QWORD *)(v37 + v38 + 8) = a2;
        *(_QWORD *)(v37 + v38 + 16) = a1;
        *(_QWORD *)(v37 + v38 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSetState(a1, a2, 9LL, 4LL);
    }
    *(_DWORD *)(a2 + 296) = 0;
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v18 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    goto LABEL_11;
  }
  if ( v20 == 1 )
  {
    if ( v19 )
    {
      v33 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v34 = *(_QWORD *)(v11 + 40);
      v33 *= 32LL;
      *(_DWORD *)(v33 + v34) = 1097100920;
      *(_QWORD *)(v33 + v34 + 8) = a2;
      *(_QWORD *)(v33 + v34 + 16) = a1;
      *(_QWORD *)(v33 + v34 + 24) = 0LL;
    }
    USBPORT_Xdpc_iSetState(a1, a2, 6LL, 7LL);
    USBPORT_TxReleaseLock(a1, a2, v9);
  }
  else
  {
    if ( v19 )
    {
      v32 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v32 = 1113878136;
      *(_QWORD *)(v32 + 8) = a2;
      *(_QWORD *)(v32 + 16) = a1;
      *(_QWORD *)(v32 + 24) = *(int *)(a2 + 316);
    }
    USBPORT_TxReleaseLock(a1, a2, v8);
  }
}

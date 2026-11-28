/*
 * XREFs of USBPORT_Core_iInsertPriorityTransfer @ 0x1800129F0
 * Callers:
 *     USBPORT_Core_LockInsertPriorityTransfer @ 0x1800128E8 (USBPORT_Core_LockInsertPriorityTransfer.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800136E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

int __fastcall USBPORT_Core_iInsertPriorityTransfer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // r10
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  signed __int32 v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  ULONG_PTR v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 *v30; // rdx
  BOOLEAN v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v41; // rbx
  ULONG_PTR v43; // [rsp+30h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v43 = a2;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32);
    v5 = *(_QWORD *)(v2 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 812740169;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = a2;
  }
  if ( *(_DWORD *)(a2 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x43787254uLL, 0LL);
  v6 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v6 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x66725045uLL, 0LL);
  v7 = *(_QWORD *)(v6 + 24);
  if ( *(_DWORD *)(v7 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x50456368uLL, 0LL);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
    v10 = *(_QWORD *)(v8 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 812929908;
    *(_QWORD *)(v9 + v10 + 8) = a2;
    *(_QWORD *)(v9 + v10 + 16) = 23LL;
    *(_QWORD *)(v9 + v10 + 24) = 1LL;
  }
  v11 = *(_DWORD **)(a1 + 64);
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v12 = *(_DWORD *)(a2 + 112);
  if ( v12 != 4 && v12 != 1 )
    ++v11[1092];
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
  *(_DWORD *)(a2 + 616) = v13;
  v13 *= 2LL;
  *(_DWORD *)(a2 + 8 * v13 + 620) = 23;
  *(_DWORD *)(a2 + 8 * v13 + 624) = *(_DWORD *)(a2 + 112);
  *(_DWORD *)(a2 + 8 * v13 + 628) = 1;
  *(_DWORD *)(a2 + 112) = 1;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
    v16 = *(_QWORD *)(v14 + 40);
    v15 *= 32LL;
    *(_DWORD *)(v15 + v16) = 829517385;
    *(_QWORD *)(v15 + v16 + 8) = 0LL;
    *(_QWORD *)(v15 + v16 + 16) = v7;
    *(_QWORD *)(v15 + v16 + 24) = a2;
  }
  v17 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 5256));
  *(_DWORD *)(a2 + 360) = v17;
  *(_DWORD *)(a2 + 456) = v17;
  *(_DWORD *)(a2 + 200) = 0x40000000;
  v18 = *(_QWORD *)(a2 + 232);
  if ( v18 )
    *(_DWORD *)(v18 + 4) = 0x40000000;
  USBPORT_Core_iInsertPriorityTransferDirect(a1, &v43, v2 + 4432);
  LODWORD(v19) = KeResetEvent((PRKEVENT)(v2 + 4448));
  v20 = v2 + 3456;
  if ( *(_DWORD *)(v2 + 3472) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v2 + 3456, 0x63706458uLL, 0LL);
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
    v19 = *(_QWORD *)(v21 + 40);
    v22 *= 32LL;
    *(_DWORD *)(v22 + v19) = 828994392;
    *(_QWORD *)(v22 + v19 + 8) = v20;
    *(_QWORD *)(v22 + v19 + 16) = 0LL;
    *(_QWORD *)(v22 + v19 + 24) = 0LL;
  }
  v23 = *(int *)(v2 + 3772);
  switch ( (_DWORD)v23 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v2 + 3544), 0LL, 0LL);
        v41 = *(_QWORD *)(a1 + 64);
        v31 = inserted;
        USBPORT_AssertSig(v41);
        ++*(_DWORD *)(v41 + 6080);
      }
      else
      {
        v31 = KeInsertQueueDpc((PRKDPC)(v2 + 3480), 0LL, 0LL);
      }
      if ( v31 )
      {
        v32 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32);
          v34 = *(_QWORD *)(v32 + 40);
          v33 *= 32LL;
          *(_DWORD *)(v33 + v34) = 812929912;
          *(_QWORD *)(v33 + v34 + 8) = v20;
          *(_QWORD *)(v33 + v34 + 16) = 7LL;
          *(_QWORD *)(v33 + v34 + 24) = 2LL;
        }
        v35 = ((unsigned __int8)*(_DWORD *)(v20 + 320) + 1) & 7;
        *(_DWORD *)(v20 + 320) = v35;
        v35 *= 2LL;
        *(_DWORD *)(v20 + 8 * v35 + 324) = 7;
        LODWORD(v19) = *(_DWORD *)(v20 + 316);
        *(_DWORD *)(v20 + 8 * v35 + 328) = v19;
        *(_DWORD *)(v20 + 8 * v35 + 332) = 2;
        *(_DWORD *)(v20 + 316) = 2;
      }
      else
      {
        LODWORD(v19) = USBPORT_Xdpc_iSetState(a1, v20, 9LL, 4LL);
      }
      break;
    case 2:
LABEL_24:
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32))
            + *(_QWORD *)(v24 + 40);
        *(_DWORD *)v25 = 812929912;
        *(_QWORD *)(v25 + 8) = v20;
        *(_QWORD *)(v25 + 16) = 7LL;
        *(_QWORD *)(v25 + 24) = v23;
      }
      v26 = ((unsigned __int8)*(_DWORD *)(v2 + 3776) + 1) & 7;
      *(_DWORD *)(v2 + 3776) = v26;
      v26 *= 2LL;
      *(_DWORD *)(v20 + 8 * v26 + 324) = 7;
      LODWORD(v19) = *(_DWORD *)(v2 + 3772);
      *(_DWORD *)(v20 + 8 * v26 + 328) = v19;
      *(_DWORD *)(v20 + 8 * v26 + 332) = v23;
      *(_DWORD *)(v2 + 3772) = v23;
      if ( (_DWORD)v23 == 7 )
      {
        v27 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v27 + 40) )
        {
          v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32);
          v29 = *(_QWORD *)(v27 + 40);
          v28 *= 32LL;
          *(_DWORD *)(v28 + v29) = 846484344;
          *(_QWORD *)(v28 + v29 + 8) = v20;
          *(_QWORD *)(v28 + v29 + 16) = 7LL;
          *(_QWORD *)(v28 + v29 + 24) = v2 + 3696;
        }
        LODWORD(v19) = USBPORT_IsLinked(v2 + 3696);
        if ( (_BYTE)v19 )
          LODWORD(v19) = USBPORT_Core_DecIoRequestCount(a1, v30, 1);
      }
      return v19;
    case 3:
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32);
        v38 = *(_QWORD *)(v36 + 40);
        v37 *= 32LL;
        *(_DWORD *)(v37 + v38) = 812929912;
        *(_QWORD *)(v37 + v38 + 8) = v20;
        *(_QWORD *)(v37 + v38 + 16) = 7LL;
        *(_QWORD *)(v37 + v38 + 24) = 4LL;
      }
      v39 = ((unsigned __int8)*(_DWORD *)(v2 + 3776) + 1) & 7;
      *(_DWORD *)(v2 + 3776) = v39;
      v39 *= 2LL;
      *(_DWORD *)(v20 + 8 * v39 + 324) = 7;
      LODWORD(v19) = *(_DWORD *)(v2 + 3772);
      *(_DWORD *)(v20 + 8 * v39 + 328) = v19;
      *(_DWORD *)(v20 + 8 * v39 + 332) = 4;
      *(_DWORD *)(v2 + 3772) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_24;
    default:
      return v19;
  }
  return v19;
}

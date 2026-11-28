/*
 * XREFs of USBPORT_Core_iCompleteTransfer @ 0x18000F8A0
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteTransfer @ 0x18000E1F0 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x180014FB0 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Core_iCompleteTransfer(__int64 a1, int a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v9; // rax
  ULONG_PTR v10; // r15
  __int64 v11; // rdx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // r9
  BOOLEAN v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v41; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  if ( *(_DWORD *)(a3 + 52) == 2 )
  {
    USBPORT_Split_iCompleteChildTransfer(a1, a2, a3, a4, a5, a6);
    return;
  }
  v9 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v10 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 812929908;
    *(_QWORD *)(v11 + 8) = a3;
    *(_QWORD *)(v11 + 16) = a5;
    *(_QWORD *)(v11 + 24) = a6;
  }
  v12 = *(_DWORD **)(a1 + 64);
  if ( *v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v12, 0x4F444648uLL, 0LL);
  v13 = *(_DWORD *)(a3 + 112);
  if ( v13 == 4 || v13 == 1 )
  {
    if ( a6 != 1 && a6 != 4 )
      --v12[1092];
  }
  else if ( a6 == 1 || a6 == 4 )
  {
    ++v12[1092];
  }
  v14 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v14;
  v14 *= 2LL;
  *(_DWORD *)(a3 + 8 * v14 + 620) = a5;
  *(_DWORD *)(a3 + 8 * v14 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v14 + 628) = a6;
  *(_DWORD *)(a3 + 112) = a6;
  *(_DWORD *)(a3 + 200) = a4;
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 812937315;
    *(_QWORD *)(v16 + 8) = a4;
    *(_QWORD *)(v16 + 16) = v10;
    *(_QWORD *)(v16 + 24) = a3;
  }
  v17 = v6 + 3000;
  if ( *(_DWORD *)(v17 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x63706458uLL, 0LL);
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
    v20 = *(_QWORD *)(v18 + 40);
    v19 *= 32LL;
    *(_DWORD *)(v19 + v20) = 828994392;
    *(_QWORD *)(v19 + v20 + 8) = v17;
    *(_QWORD *)(v19 + v20 + 16) = 0LL;
    *(_QWORD *)(v19 + v20 + 24) = 0LL;
  }
  v21 = *(int *)(v17 + 316);
  switch ( (_DWORD)v21 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v17 + 88), 0LL, 0LL);
        v41 = *(_QWORD *)(a1 + 64);
        v29 = inserted;
        USBPORT_AssertSig(v41);
        ++*(_DWORD *)(v41 + 6080);
      }
      else
      {
        v29 = KeInsertQueueDpc((PRKDPC)(v17 + 24), 0LL, 0LL);
      }
      if ( v29 )
      {
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
          v32 = *(_QWORD *)(v30 + 40);
          v31 *= 32LL;
          *(_DWORD *)(v31 + v32) = 812929912;
          *(_QWORD *)(v31 + v32 + 8) = v17;
          *(_QWORD *)(v31 + v32 + 16) = 7LL;
          *(_QWORD *)(v31 + v32 + 24) = 2LL;
        }
        v33 = ((unsigned __int8)*(_DWORD *)(v17 + 320) + 1) & 7;
        *(_DWORD *)(v17 + 320) = v33;
        v33 *= 2LL;
        *(_DWORD *)(v17 + 8 * v33 + 324) = 7;
        *(_DWORD *)(v17 + 8 * v33 + 328) = *(_DWORD *)(v17 + 316);
        *(_DWORD *)(v17 + 8 * v33 + 332) = 2;
        *(_DWORD *)(v17 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(a1, v17, 9LL, 4LL);
      }
      break;
    case 2:
      goto LABEL_22;
    case 3:
      v34 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v35 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32);
        v36 = *(_QWORD *)(v34 + 40);
        v35 *= 32LL;
        *(_DWORD *)(v35 + v36) = 812929912;
        *(_QWORD *)(v35 + v36 + 8) = v17;
        *(_QWORD *)(v35 + v36 + 16) = 7LL;
        *(_QWORD *)(v35 + v36 + 24) = 4LL;
      }
      v37 = ((unsigned __int8)*(_DWORD *)(v17 + 320) + 1) & 7;
      *(_DWORD *)(v17 + 320) = v37;
      v37 *= 2LL;
      *(_DWORD *)(v17 + 8 * v37 + 324) = 7;
      *(_DWORD *)(v17 + 8 * v37 + 328) = *(_DWORD *)(v17 + 316);
      *(_DWORD *)(v17 + 8 * v37 + 332) = 4;
      *(_DWORD *)(v17 + 316) = 4;
      break;
    case 4:
    case 5:
    case 7:
LABEL_22:
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32))
            + *(_QWORD *)(v22 + 40);
        *(_DWORD *)v23 = 812929912;
        *(_QWORD *)(v23 + 8) = v17;
        *(_QWORD *)(v23 + 16) = 7LL;
        *(_QWORD *)(v23 + 24) = v21;
      }
      v24 = ((unsigned __int8)*(_DWORD *)(v17 + 320) + 1) & 7;
      *(_DWORD *)(v17 + 320) = v24;
      v24 *= 2LL;
      *(_DWORD *)(v17 + 8 * v24 + 324) = 7;
      *(_DWORD *)(v17 + 8 * v24 + 328) = *(_DWORD *)(v17 + 316);
      *(_DWORD *)(v17 + 8 * v24 + 332) = v21;
      *(_DWORD *)(v17 + 316) = v21;
      if ( (_DWORD)v21 == 7 )
      {
        v25 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
          v27 = *(_QWORD *)(v25 + 40);
          v26 *= 32LL;
          *(_DWORD *)(v26 + v27) = 846484344;
          *(_QWORD *)(v26 + v27 + 8) = v17;
          *(_QWORD *)(v26 + v27 + 16) = 7LL;
          *(_QWORD *)(v26 + v27 + 24) = v17 + 240;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(v17 + 240) )
          USBPORT_Core_DecIoRequestCount(a1, v28, 1);
      }
      break;
  }
  if ( (*(_DWORD *)(a3 + 108) & 1) != 0 && (*(_DWORD *)(v10 + 32) & 0x1000) != 0 )
  {
    v38 = (_QWORD *)(a3 + 312);
    v39 = *(_QWORD **)(v10 + 384);
    if ( *v39 != v10 + 376 )
      __fastfail(3u);
    v38[1] = v39;
    *v38 = v10 + 376;
    *v39 = v38;
    *(_QWORD *)(v10 + 384) = v38;
    USBPORT_iSetGlobalEndpointState(a1, v10, 21LL);
  }
}

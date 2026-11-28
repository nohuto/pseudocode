/*
 * XREFs of USBPORT_Xdpc_iSignal @ 0x180001740
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012CC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Xdpc_Signal @ 0x180001628 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x18000D1A8 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iEndpointActive @ 0x1800262A0 (USBPORT_Core_iEndpointActive.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Xdpc_iSignal(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  BOOLEAN v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v26; // rdi
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 828994392;
    *(_QWORD *)(v5 + v6 + 8) = a2;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = *(int *)(a2 + 316);
  switch ( (_DWORD)v7 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
        v26 = *(_QWORD *)(a1 + 64);
        v16 = inserted;
        USBPORT_AssertSig(v26);
        ++*(_DWORD *)(v26 + 6080);
      }
      else
      {
        v16 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
      }
      if ( v16 )
      {
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
          v19 = *(_QWORD *)(v17 + 40);
          v18 *= 32LL;
          *(_DWORD *)(v18 + v19) = 812929912;
          *(_QWORD *)(v18 + v19 + 8) = a2;
          *(_QWORD *)(v18 + v19 + 16) = 7LL;
          *(_QWORD *)(v18 + v19 + 24) = 2LL;
        }
        v20 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
        *(_DWORD *)(a2 + 320) = v20;
        v20 *= 2LL;
        *(_DWORD *)(a2 + 8 * v20 + 324) = 7;
        *(_DWORD *)(a2 + 8 * v20 + 328) = *(_DWORD *)(a2 + 316);
        *(_DWORD *)(a2 + 8 * v20 + 332) = 2;
        *(_DWORD *)(a2 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(a1, a2, 9LL, 4LL);
      }
      break;
    case 2:
LABEL_10:
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32))
           + *(_QWORD *)(v8 + 40);
        *(_DWORD *)v9 = 812929912;
        *(_QWORD *)(v9 + 8) = a2;
        *(_QWORD *)(v9 + 16) = 7LL;
        *(_QWORD *)(v9 + 24) = v7;
      }
      v10 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v10;
      v10 *= 2LL;
      *(_DWORD *)(a2 + 8 * v10 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v10 + 332) = v7;
      *(_DWORD *)(a2 + 316) = v7;
      if ( (_DWORD)v7 == 7 )
      {
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
          v13 = *(_QWORD *)(v11 + 40);
          v12 *= 32LL;
          *(_DWORD *)(v12 + v13) = 846484344;
          *(_QWORD *)(v12 + v13 + 8) = a2;
          *(_QWORD *)(v12 + v13 + 16) = 7LL;
          *(_QWORD *)(v12 + v13 + 24) = a2 + 240;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
        {
          LOBYTE(v15) = 1;
          USBPORT_Core_DecIoRequestCount(a1, v14, v15);
        }
      }
      return;
    case 3:
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
        v23 = *(_QWORD *)(v21 + 40);
        v22 *= 32LL;
        *(_DWORD *)(v22 + v23) = 812929912;
        *(_QWORD *)(v22 + v23 + 8) = a2;
        *(_QWORD *)(v22 + v23 + 16) = 7LL;
        *(_QWORD *)(v22 + v23 + 24) = 4LL;
      }
      v24 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v24;
      v24 *= 2LL;
      *(_DWORD *)(a2 + 8 * v24 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v24 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v24 + 332) = 4;
      *(_DWORD *)(a2 + 316) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_10;
    default:
      return;
  }
}

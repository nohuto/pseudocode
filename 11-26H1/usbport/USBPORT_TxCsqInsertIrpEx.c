/*
 * XREFs of USBPORT_TxCsqInsertIrpEx @ 0x180013000
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800136E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_TxCsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, _DWORD *InsertContext)
{
  void (__fastcall **p_CsqAcquireLock)(_IO_CSQ *, unsigned __int8 *); // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  char **v8; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v10; // rsi
  ULONG_PTR v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // r10
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  signed __int32 v25; // edx
  __int64 v26; // rax
  ULONG_PTR v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 *v38; // rdx
  BOOLEAN v39; // r14
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  BOOLEAN inserted; // al
  ULONG_PTR v50; // rbx
  _DWORD *v51; // [rsp+30h] [rbp-58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-50h] BYREF

  p_CsqAcquireLock = &Csq[-13].CsqAcquireLock;
  if ( LODWORD(Csq[-13].CsqAcquireLock) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-13].CsqAcquireLock, 0x4F444648uLL, 0LL);
  v5 = *((_QWORD *)p_CsqAcquireLock[2] + 8);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 810121300;
    *(_QWORD *)(v6 + v7 + 8) = Irp;
    *(_QWORD *)(v6 + v7 + 16) = InsertContext;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  if ( InsertContext[12] != 1131967060 )
    goto LABEL_49;
  v8 = (char **)p_CsqAcquireLock[109];
  if ( *v8 != (char *)(p_CsqAcquireLock + 108) )
    __fastfail(3u);
  *(_QWORD *)InsertContext = p_CsqAcquireLock + 108;
  *((_QWORD *)InsertContext + 1) = v8;
  *v8 = (char *)InsertContext;
  p_CsqAcquireLock[109] = (void (__fastcall *)(_IO_CSQ *, unsigned __int8 *))InsertContext;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v51 = InsertContext;
  CurrentStackLocation->Control |= 1u;
  Irp->IoStatus.Status = 259;
  InsertContext[54] = 5;
  v10 = (__int64)p_CsqAcquireLock[2];
  v11 = *(_QWORD *)(v10 + 64);
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 812740169;
    *(_QWORD *)(v12 + v13 + 8) = 0LL;
    *(_QWORD *)(v12 + v13 + 16) = 0LL;
    *(_QWORD *)(v12 + v13 + 24) = InsertContext;
  }
  if ( InsertContext[12] != 1131967060 )
LABEL_49:
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)InsertContext, 0x43787254uLL, 0LL);
  v14 = *((_QWORD *)InsertContext + 55);
  if ( *(_DWORD *)(v14 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v14, 0x66725045uLL, 0LL);
  v15 = *(_QWORD *)(v14 + 24);
  if ( *(_DWORD *)(v15 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v15, 0x50456368uLL, 0LL);
  v16 = *(_QWORD *)(v10 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
    v18 = *(_QWORD *)(v16 + 40);
    v17 *= 32LL;
    *(_DWORD *)(v17 + v18) = 812929908;
    *(_QWORD *)(v17 + v18 + 8) = InsertContext;
    *(_QWORD *)(v17 + v18 + 16) = 23LL;
    *(_QWORD *)(v17 + v18 + 24) = 1LL;
  }
  v19 = *(_DWORD **)(v10 + 64);
  if ( *v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v10 + 64), 0x4F444648uLL, 0LL);
  v20 = InsertContext[28];
  if ( v20 != 4 && v20 != 1 )
    ++v19[1092];
  v21 = ((unsigned __int8)InsertContext[154] + 1) & 0xF;
  InsertContext[154] = v21;
  v21 *= 2LL;
  InsertContext[2 * v21 + 155] = 23;
  InsertContext[2 * v21 + 156] = InsertContext[28];
  InsertContext[2 * v21 + 157] = 1;
  InsertContext[28] = 1;
  v22 = *(_QWORD *)(v10 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
    v24 = *(_QWORD *)(v22 + 40);
    v23 *= 32LL;
    *(_DWORD *)(v23 + v24) = 829517385;
    *(_QWORD *)(v23 + v24 + 8) = 0LL;
    *(_QWORD *)(v23 + v24 + 16) = v15;
    *(_QWORD *)(v23 + v24 + 24) = InsertContext;
  }
  v25 = _InterlockedIncrement((volatile signed __int32 *)(v11 + 5256));
  InsertContext[90] = v25;
  InsertContext[114] = v25;
  InsertContext[50] = 0x40000000;
  v26 = *((_QWORD *)InsertContext + 29);
  if ( v26 )
    *(_DWORD *)(v26 + 4) = 0x40000000;
  USBPORT_Core_iInsertPriorityTransferDirect(v10, &v51, v11 + 4432);
  KeResetEvent((PRKEVENT)(v11 + 4448));
  v27 = v11 + 3456;
  if ( *(_DWORD *)(v11 + 3472) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v11 + 3456, 0x63706458uLL, 0LL);
  v28 = *(_QWORD *)(v10 + 64);
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32);
    v30 = *(_QWORD *)(v28 + 40);
    v29 *= 32LL;
    *(_DWORD *)(v29 + v30) = 828994392;
    *(_QWORD *)(v29 + v30 + 8) = v27;
    *(_QWORD *)(v29 + v30 + 16) = 0LL;
    *(_QWORD *)(v29 + v30 + 24) = 0LL;
  }
  v31 = *(int *)(v11 + 3772);
  switch ( (_DWORD)v31 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v11 + 3544), 0LL, 0LL);
        v50 = *(_QWORD *)(v10 + 64);
        v39 = inserted;
        USBPORT_AssertSig(v50);
        ++*(_DWORD *)(v50 + 6080);
      }
      else
      {
        v39 = KeInsertQueueDpc((PRKDPC)(v11 + 3480), 0LL, 0LL);
      }
      if ( v39 )
      {
        v40 = *(_QWORD *)(v10 + 64);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v41 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32);
          v42 = *(_QWORD *)(v40 + 40);
          v41 *= 32LL;
          *(_DWORD *)(v41 + v42) = 812929912;
          *(_QWORD *)(v41 + v42 + 8) = v27;
          *(_QWORD *)(v41 + v42 + 16) = 7LL;
          *(_QWORD *)(v41 + v42 + 24) = 2LL;
        }
        v43 = ((unsigned __int8)*(_DWORD *)(v27 + 320) + 1) & 7;
        *(_DWORD *)(v27 + 320) = v43;
        v43 *= 2LL;
        *(_DWORD *)(v27 + 8 * v43 + 324) = 7;
        *(_DWORD *)(v27 + 8 * v43 + 328) = *(_DWORD *)(v27 + 316);
        *(_DWORD *)(v27 + 8 * v43 + 332) = 2;
        *(_DWORD *)(v27 + 316) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(v10, v27, 9LL, 4LL);
      }
      break;
    case 2:
LABEL_29:
      v32 = *(_QWORD *)(v10 + 64);
      if ( *(_QWORD *)(v32 + 40) )
      {
        v33 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32))
            + *(_QWORD *)(v32 + 40);
        *(_DWORD *)v33 = 812929912;
        *(_QWORD *)(v33 + 8) = v27;
        *(_QWORD *)(v33 + 16) = 7LL;
        *(_QWORD *)(v33 + 24) = v31;
      }
      v34 = ((unsigned __int8)*(_DWORD *)(v11 + 3776) + 1) & 7;
      *(_DWORD *)(v11 + 3776) = v34;
      v34 *= 2LL;
      *(_DWORD *)(v27 + 8 * v34 + 324) = 7;
      *(_DWORD *)(v27 + 8 * v34 + 328) = *(_DWORD *)(v11 + 3772);
      *(_DWORD *)(v27 + 8 * v34 + 332) = v31;
      *(_DWORD *)(v11 + 3772) = v31;
      if ( (_DWORD)v31 == 7 )
      {
        v35 = *(_QWORD *)(v10 + 64);
        if ( *(_QWORD *)(v35 + 40) )
        {
          v36 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32);
          v37 = *(_QWORD *)(v35 + 40);
          v36 *= 32LL;
          *(_DWORD *)(v36 + v37) = 846484344;
          *(_QWORD *)(v36 + v37 + 8) = v27;
          *(_QWORD *)(v36 + v37 + 16) = 7LL;
          *(_QWORD *)(v36 + v37 + 24) = v11 + 3696;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(v11 + 3696) )
          USBPORT_Core_DecIoRequestCount(v10, v38, 1);
      }
      return 0LL;
    case 3:
      v45 = *(_QWORD *)(v10 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v46 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32);
        v47 = *(_QWORD *)(v45 + 40);
        v46 *= 32LL;
        *(_DWORD *)(v46 + v47) = 812929912;
        *(_QWORD *)(v46 + v47 + 8) = v27;
        *(_QWORD *)(v46 + v47 + 16) = 7LL;
        *(_QWORD *)(v46 + v47 + 24) = 4LL;
      }
      v48 = ((unsigned __int8)*(_DWORD *)(v11 + 3776) + 1) & 7;
      *(_DWORD *)(v11 + 3776) = v48;
      v48 *= 2LL;
      *(_DWORD *)(v27 + 8 * v48 + 324) = 7;
      *(_DWORD *)(v27 + 8 * v48 + 328) = *(_DWORD *)(v11 + 3772);
      *(_DWORD *)(v27 + 8 * v48 + 332) = 4;
      *(_DWORD *)(v11 + 3772) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_29;
    default:
      return 0LL;
  }
  return 0LL;
}

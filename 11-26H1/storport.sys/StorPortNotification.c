/*
 * XREFs of StorPortNotification
 * Callers:
 *     StorPortNotificationVrfy
 * Callees:
 *     _guard_dispatch_icall
 *     DbgLogRequest
 *     Feature_BrEnableIce8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqquuuqpp_EtwWriteTransfer
 *     memmove
 *     NvmeAdapterProcessNvmeofNotification
 *     NvmeAdapterRequestComplete
 *     NvmeAdapterRequestDirectComplete
 *     NvmeAdapterStorMQControllerStartInitialize
 *     RaidAdapterClearCryptoKeyTable
 *     RaidAdapterFindUnit
 *     RaidAdapterIrpComplete
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterRequestComplete
 *     RaidAdapterRequestDirectComplete
 *     RaidAdapterRequestTimerDeferred
 *     RaidAllocateDeferredItem
 *     RaidHandleTraceNotifyType
 *     RaidpLinkDown
 *     RaidpLinkUp
 *     RaidQueueDeferredItem
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitProcessAsyncNotification
 *     RaidUnitSubmitIrpRequest
 *     RaProcessMFNDChildControllerEvent
 *     RaProcessStorageEventNotification
 *     RaUnitFillIrpData
 *     StorAcquireSpinLock
 *     StorAsyncNotificationDeferred
 *     StorEnablePassiveInitialization
 *     StorEtwIOIrpRequestServiceTimeEventData
 *     StorEtwIORequestServiceTimeEventData
 *     StorEtwLogoIrpRequestServiceTimeEventData
 *     StorEtwLogoRequestServiceTimeEventData
 *     StorLogNVMeErrorRecoveryInfo
 *     StorpGetExtendedTable
 *     StorpMarkDeviceFailed
 *     StorPortPause
 */

void StorPortNotification(int a1, __int64 a2, ...)
{
  _WORD *v2; // r8
  void *v3; // r10
  int *v5; // rsi
  int *v6; // rdi
  int **v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 *v10; // rax
  wchar_t *v11; // rdi
  unsigned __int8 inserted; // al
  _WORD *v13; // r15
  __int64 v14; // rdi
  _KTIMER *v15; // rcx
  _WORD *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  _DWORD *v23; // r8
  int v24; // edx
  KIRQL *v25; // rcx
  int v26; // edx
  int v27; // edx
  __int64 *v28; // rdx
  __int64 v29; // rdx
  int v30; // edx
  int v31; // eax
  char v32; // r12
  char v33; // r13
  unsigned int *v34; // r15
  __int64 *v35; // rax
  KSPIN_LOCK *v36; // rdi
  _KDPC *v37; // rdi
  KDPC_IMPORTANCE v38; // r15d
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // r8
  PSLIST_ENTRY DeferredItem; // rax
  _SLIST_ENTRY *v47; // rdi
  _KDPC *v48; // rdi
  char v49; // r15
  _WORD *v50; // r15
  __int64 *v51; // r9
  __int64 v52; // r11
  int v53; // r8d
  int v54; // r12d
  _DWORD *v55; // rdi
  unsigned __int8 v56; // r13
  __int64 v57; // rcx
  __int64 v58; // rdx
  int v59; // eax
  wchar_t *v60; // r15
  int v61; // edi
  __int64 *Unit; // rax
  __int64 v63; // r13
  int v64; // ecx
  char v65; // al
  int *v66; // rdi
  int v67; // ecx
  __int64 v68; // r13
  _IRP *v69; // r15
  int LockArray_high; // r8d
  signed int v71; // edi
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rdi
  char v76; // r12
  __int64 v77; // r15
  signed __int32 v78[8]; // [rsp+0h] [rbp-69h] BYREF
  PKDPC Dpc; // [rsp+20h] [rbp-49h]
  __int64 v80; // [rsp+28h] [rbp-41h]
  __int64 v81; // [rsp+30h] [rbp-39h]
  __int64 v82; // [rsp+38h] [rbp-31h]
  __int64 v83; // [rsp+40h] [rbp-29h]
  __int64 v84; // [rsp+48h] [rbp-21h]
  char v85; // [rsp+60h] [rbp-9h]
  char v86; // [rsp+61h] [rbp-8h]
  va_list v87; // [rsp+68h] [rbp-1h]
  __int64 *v88; // [rsp+70h] [rbp+7h]
  __int64 v89; // [rsp+78h] [rbp+Fh]
  __int64 retaddr; // [rsp+C8h] [rbp+5Fh]
  _WORD *v92; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  __int64 v94; // [rsp+E8h] [rbp+7Fh]
  wchar_t *v95; // [rsp+F0h] [rbp+87h] BYREF
  va_list va1; // [rsp+F0h] [rbp+87h]
  wchar_t *v97; // [rsp+F8h] [rbp+8Fh]
  __int64 v98; // [rsp+100h] [rbp+97h]
  _DWORD *v99; // [rsp+108h] [rbp+9Fh]
  __int64 v100; // [rsp+110h] [rbp+A7h]
  void *v101; // [rsp+118h] [rbp+AFh]
  int *v102; // [rsp+120h] [rbp+B7h]
  va_list va2; // [rsp+128h] [rbp+BFh] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v92 = va_arg(va1, _WORD *);
  v2 = v92;
  v94 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v95 = va_arg(va2, wchar_t *);
  v97 = va_arg(va2, wchar_t *);
  v98 = va_arg(va2, _QWORD);
  v99 = va_arg(va2, _DWORD *);
  v100 = va_arg(va2, _QWORD);
  v101 = va_arg(va2, void *);
  v102 = va_arg(va2, int *);
  v3 = (void *)a2;
  v87 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !a2 )
  {
    goto LABEL_16;
  }
  v7 = *(int ***)(a2 - 16);
  if ( !v7 || !*v7 )
  {
    goto LABEL_16;
  }
  v8 = **v7;
  if ( ((_DWORD)v7[31] & 1) != 0 )
  {
    if ( v8 == 1314275652 )
    {
      v6 = *v7;
    }
LABEL_16:
    switch ( a1 )
    {
      case 4098:
        v11 = v97;
        if ( !v92 )
        {
          goto LABEL_26;
        }
        inserted = KeInsertQueueDpc((PRKDPC)v92, (PVOID)v94, v95);
        goto LABEL_25;
      case 0:
        if ( v5 && v92 )
        {
          if ( *((_BYTE *)v92 + 2) == 40 )
          {
            v20 = (__int64 *)(v92 + 48);
          }
          else
          {
            v20 = (__int64 *)(v92 + 24);
          }
          v21 = *v20;
          if ( v21 )
          {
            RaidAdapterRequestComplete((__int64)v5, v21, 0);
            goto LABEL_27;
          }
        }
        else if ( v6 && v92 )
        {
          v10 = (__int64 *)(*((_BYTE *)v92 + 2) == 40 ? v92 + 48 : v92 + 24);
          if ( *v10 )
          {
            NvmeAdapterRequestComplete((__int64)v6, *v10);
          }
        }
        goto LABEL_26;
      case 4102:
        if ( !v6 )
        {
          if ( StorEtwLoggingEnabled )
          {
            v16 = v92;
            va_copy(v87, va1);
            if ( v94 )
            {
              v17 = 96LL;
              if ( *(_BYTE *)(v94 + 2) != 40 )
              {
                v17 = 48LL;
              }
              v18 = *(_QWORD *)(v17 + v94);
              if ( v18 )
              {
                if ( (byte_1401784B1 & 1) != 0 || (byte_1401784B3 & 2) != 0 )
                {
                  *(_QWORD *)(v18 + 720) = v92;
                }
                if ( (byte_1401784B1 & 1) != 0 )
                {
                  StorEtwIORequestServiceTimeEventData(v18, 1, (unsigned __int64)v16);
                }
                v19 = *(_QWORD *)(v18 + 224);
                if ( v19 && *(_DWORD *)(v19 + 1940) && (byte_1401784B3 & 2) != 0 )
                {
                  StorEtwLogoRequestServiceTimeEventData((LARGE_INTEGER)v18, 1, (char)v16);
                }
              }
            }
          }
        }
        goto LABEL_26;
    }
    if ( a1 <= 4096 )
    {
      if ( a1 != 4096 )
      {
        switch ( a1 )
        {
          case 3:
            if ( !v5 )
            {
              return;
            }
            DbgLogRequest((__int64)v5, 39, (__int64)v5, (unsigned int)v5[14], retaddr, (unsigned int)v5[150], 0LL);
            v41 = v5[150];
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v42 = v5[14];
              LODWORD(v80) = v5[150];
              LODWORD(Dpc) = v42;
              McTemplateK0pqq_EtwWriteTransfer(v39, &EventResetDetected, v40, a2, Dpc, v80);
            }
            if ( !v41 )
            {
              goto LABEL_26;
            }
            if ( v41 > 0x3D0900 )
            {
              v41 = 4000000;
            }
            v43 = v41 / 0xF4240 + 1;
            if ( v41 == 1000000 * (v41 / 0xF4240) )
            {
              v43 = v41 / 0xF4240;
            }
            StorPortPause(a2, v43);
            goto LABEL_27;
          case 6:
            v13 = v92;
            v14 = (unsigned int)v94;
            if ( !v5 )
            {
              return;
            }
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v31 = v5[14];
              LODWORD(v80) = v94;
              LODWORD(Dpc) = v31;
              McTemplateK0pqq_EtwWriteTransfer((__int64)va, &EventRequestTimerCall, (__int64)v2, v3, Dpc, v80);
            }
            if ( KeGetCurrentIrql() > 2u )
            {
              RaidAdapterRequestTimerDeferred((__int64)v5, (__int64)v13, v14);
            }
            else
            {
              v15 = (_KTIMER *)(v5 + 412);
              if ( (_DWORD)v14 )
              {
                *((_QWORD *)v5 + 238) = v13;
                KeSetCoalescableTimer(v15, (LARGE_INTEGER)(-10 * v14), 0, 0, (PKDPC)(v5 + 396));
              }
              else
              {
                KeCancelTimer(v15);
              }
            }
            goto LABEL_27;
          case 7:
            if ( !v5 )
            {
              return;
            }
            DbgLogRequest((__int64)v5, 38, (__int64)v5, (unsigned int)v5[14], retaddr, (unsigned int)v5[150], 0LL);
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              LODWORD(Dpc) = v5[14];
              McTemplateK0pq_EtwWriteTransfer(v44, &EventBusChangeDetected, v45, a2, Dpc);
            }
            *(_WORD *)((char *)v5 + 105) = 257;
            KeInsertQueueDpc((PRKDPC)(v5 + 494), 0LL, 0LL);
            goto LABEL_27;
          case 8:
            v32 = v94;
            v33 = 0;
            v34 = (unsigned int *)v92;
            v85 = 0;
            if ( (_BYTE)v94 != 0xFF )
            {
              v33 = (char)v95;
              v85 = (char)v97;
            }
            if ( !v92 || *(_DWORD *)v92 > 0x80u )
            {
              goto LABEL_26;
            }
            if ( !v5 )
            {
              return;
            }
            DeferredItem = RaidAllocateDeferredItem((_SLIST_HEADER *)v5 + 91);
            v47 = DeferredItem;
            if ( !DeferredItem )
            {
              goto LABEL_26;
            }
            LOBYTE(DeferredItem[2].Next) = v32;
            if ( v32 != -1 )
            {
              BYTE1(DeferredItem[2].Next) = v33;
              BYTE2(DeferredItem[2].Next) = v85;
            }
            memmove(&DeferredItem[2].Next + 1, v34, *v34);
            RaidQueueDeferredItem((char *)v5 + 1456, v47);
            break;
          case 10:
            if ( !v5 )
            {
              return;
            }
            RaidpLinkUp((__int64)v5, 0x140000000LL, (__int64)v2);
            goto LABEL_27;
          case 11:
            if ( !v5 )
            {
              return;
            }
            RaidpLinkDown((__int64)v5, 0x140000000LL, (__int64)v2);
            goto LABEL_27;
          case 12:
            *(_QWORD *)v92 = SharedUserData.TickCountQuad;
            goto LABEL_26;
          case 13:
            KeBugCheckEx(0xF7u, 0LL, 0LL, 0LL, 0LL);
          case 14:
            RaidHandleTraceNotifyType((__int64)va, (int)v92, v94);
            goto LABEL_26;
          case 15:
            if ( !v6 )
            {
              StorpGetExtendedTable((__int64)v5, (__int128 **)v92);
            }
            goto LABEL_26;
          default:
            goto LABEL_26;
        }
        goto LABEL_27;
      }
      v11 = (wchar_t *)v94;
      inserted = StorEnablePassiveInitialization((__int64)v3, (__int64)v92);
LABEL_25:
      *(_DWORD *)v11 = inserted;
      goto LABEL_26;
    }
    if ( a1 <= 0x2000 )
    {
      if ( a1 != 0x2000 )
      {
        switch ( a1 )
        {
          case 4097:
            v36 = (KSPIN_LOCK *)v92;
            if ( v92 && v94 )
            {
              KeInitializeDpc((PRKDPC)v92, (PKDEFERRED_ROUTINE)v94, v3);
              KeInitializeSpinLock(v36 + 8);
            }
            goto LABEL_26;
          case 4099:
            StorAcquireSpinLock((__int64)v3, (int)v92, v94, (__int64)v95);
            goto LABEL_26;
          case 4100:
            v22 = *((_QWORD *)v3 - 2);
            v23 = 0LL;
            if ( v22 && *(_QWORD *)v22 && (*(_DWORD *)(v22 + 248) & 1) == 0 && **(_DWORD **)v22 == 1094997074 )
            {
              v23 = *(_DWORD **)v22;
            }
            if ( !v92 )
            {
              goto LABEL_26;
            }
            v24 = *(_DWORD *)v92;
            if ( !*(_DWORD *)v92 || !v23 && (unsigned int)(v24 - 2) <= 1 )
            {
              goto LABEL_26;
            }
            if ( v24 == 1 )
            {
              v25 = (KIRQL *)(v92 + 4);
            }
            else
            {
              v26 = v24 - 2;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  v30 = v27 - 1;
                  if ( v30 )
                  {
                    if ( v30 == 1 )
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v92 + 4));
                    }
                  }
                  else
                  {
                    KeReleaseInStackQueuedSpinLockForDpc((PKLOCK_QUEUE_HANDLE)(v92 + 4));
                  }
                }
                else
                {
                  RaidAdapterReleaseInterruptLock((__int64)v23, *((_BYTE *)v92 + 24));
                }
                goto LABEL_26;
              }
              v25 = (KIRQL *)(v92 + 4);
              if ( !v23[222] )
              {
                RaidAdapterReleaseInterruptLock((__int64)v23, *v25);
                goto LABEL_26;
              }
            }
            KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)v25);
            goto LABEL_26;
          case 4101:
            if ( !v5 )
            {
              return;
            }
            v50 = (_WORD *)v94;
            v51 = (__int64 *)v97;
            v52 = v98;
            v53 = (int)v95;
            v54 = (int)v92;
            v55 = v99;
            LODWORD(v87) = (_DWORD)v95;
            v88 = (__int64 *)v97;
            v89 = v98;
            if ( v94 && *(_WORD *)v94 == 1 )
            {
              v56 = *(_BYTE *)(v94 + 8);
              v57 = *(unsigned __int8 *)(v94 + 9);
              v58 = *(unsigned __int8 *)(v94 + 10);
            }
            else
            {
              v56 = -1;
              v57 = 255LL;
              v58 = 255LL;
            }
            v86 = v58;
            v85 = v57;
            if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
            {
              v59 = v5[14];
              LODWORD(v84) = (_DWORD)v95;
              LOBYTE(v83) = v58;
              LOBYTE(v82) = v57;
              LOBYTE(v81) = v56;
              LODWORD(v80) = (_DWORD)v92;
              LODWORD(Dpc) = v59;
              McTemplateK0pqquuuqpp_EtwWriteTransfer(v57, v58, 0LL, v3, Dpc, v80, v81, v82, v83, v84, v97, v98);
              LOBYTE(v57) = v85;
              LOBYTE(v58) = v86;
              v53 = (int)v87;
              v51 = v88;
              v52 = v89;
            }
            if ( !v50
              || *v50 != 1
              || v56 > *((_BYTE *)v5 + 456)
              || (v54 & 3) != 0 && (unsigned __int8)v57 > *((_BYTE *)v5 + 481)
              || (v54 & 1) != 0 && (unsigned __int8)v58 > *((_BYTE *)v5 + 530) )
            {
              if ( !v55 )
              {
                goto LABEL_27;
              }
            }
            else
            {
              if ( (v54 & 6) != 0 || (v54 & 1) != 0 )
              {
                if ( _InterlockedCompareExchange(v5 + 1222, 1, 0) == 1 )
                {
                  if ( v55 )
                  {
                    *v55 = -1056964607;
                  }
                }
                else
                {
                  _InterlockedOr(v78, 0);
                  v5[1223] = v54;
                  *((_QWORD *)v5 + 613) = v50;
                  v5[1224] = v53;
                  *((_QWORD *)v5 + 614) = v51;
                  *((_QWORD *)v5 + 615) = v52;
                  _InterlockedOr(v78, 0);
                  *((_BYTE *)v5 + 104) |= 0x40u;
                  *((_BYTE *)v5 + 105) = 1;
                  KeInsertQueueDpc((PRKDPC)(v5 + 494), 0LL, 0LL);
                  if ( !v55 )
                  {
                    goto LABEL_26;
                  }
                  *v55 = 0;
                }
                goto LABEL_27;
              }
              if ( !v55 )
              {
                goto LABEL_27;
              }
            }
            *v55 = -1056964602;
            goto LABEL_27;
          case 4103:
            v60 = v95;
            v88 = (__int64 *)v94;
            LODWORD(v87) = 0;
            if ( v5 )
            {
              if ( !v92 || *v92 != 1 || (v94 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
              {
                *(_DWORD *)v95 = -1056964602;
                goto LABEL_27;
              }
              LOWORD(v87) = v92[4];
              BYTE2(v87) = *((_BYTE *)v92 + 10);
              v61 = (int)v87;
              Unit = RaidAdapterFindUnit((__int64)v5, (int)v87);
              v63 = (__int64)Unit;
              if ( !Unit || (Unit[244] & 4) == 0 )
              {
                *(_DWORD *)v60 = -1056964601;
                goto LABEL_27;
              }
              if ( _InterlockedCompareExchange((volatile signed __int32 *)Unit + 502, 1, 0) == 1 )
              {
                *(_DWORD *)v60 = -1056964596;
                goto LABEL_27;
              }
              if ( KeGetCurrentIrql() > 2u )
              {
                v65 = StorAsyncNotificationDeferred((__int64)v5, v63, (int)v87, (__int64)v88);
                v64 = -1056964596;
                if ( v65 )
                {
                  v64 = 0;
                }
              }
              else
              {
                *(_QWORD *)(v63 + 2000) = v88;
                v64 = RaidUnitProcessAsyncNotification((__int64)v5, v61, (PIO_WORKITEM *)(v63 + 1992));
              }
            }
            else
            {
              v64 = -1056964602;
            }
            *(_DWORD *)v60 = v64;
            goto LABEL_26;
          case 4104:
            if ( v5 && v92 )
            {
              if ( *((_BYTE *)v92 + 2) == 40 )
              {
                v28 = (__int64 *)(v92 + 48);
              }
              else
              {
                v28 = (__int64 *)(v92 + 24);
              }
              v29 = *v28;
              if ( v29 )
              {
                RaidAdapterRequestDirectComplete((__int64)v5, v29);
                goto LABEL_27;
              }
            }
            else if ( v6 && v92 )
            {
              v35 = (__int64 *)(*((_BYTE *)v92 + 2) == 40 ? v92 + 48 : v92 + 24);
              if ( *v35 )
              {
                NvmeAdapterRequestDirectComplete((__int64)v6, *v35);
              }
            }
            goto LABEL_26;
          case 4105:
            v37 = (_KDPC *)v92;
            v38 = (int)v97;
            if ( v92 )
            {
              if ( v94 )
              {
                KeInitializeDpc((PRKDPC)v92, (PKDEFERRED_ROUTINE)v94, v95);
                if ( v38 )
                {
                  KeSetImportanceDpc(v37, v38);
                }
              }
            }
            goto LABEL_26;
          case 4106:
            v48 = (_KDPC *)v92;
            v49 = (char)v97;
            if ( v92 )
            {
              if ( v94 )
              {
                KeInitializeThreadedDpc((PRKDPC)v92, (PKDEFERRED_ROUTINE)v94, v95);
                if ( v49 )
                {
                  KeSetImportanceDpc(v48, HighImportance);
                }
              }
            }
            goto LABEL_26;
          case 4107:
            if ( v92 && v94 )
            {
              KeSetTargetProcessorDpcEx((PKDPC)v92, (PPROCESSOR_NUMBER)v94);
            }
            goto LABEL_26;
          case 4108:
            if ( !v5 )
            {
              return;
            }
            if ( !v95 )
            {
              goto LABEL_26;
            }
            StorpMarkDeviceFailed((__int64)v5, (__int64)v92, v94, 0xFFFF, v95, 0, 0LL, 0, 0LL);
            goto LABEL_27;
          case 4109:
            v66 = v102;
            if ( v5 && (_WORD)v95 && v97 )
            {
              StorpMarkDeviceFailed((__int64)v5, (__int64)v92, v94, (__int16)v95, v97, v98, v99, v100, v101);
              v67 = 0;
            }
            else
            {
              v67 = -1056964602;
            }
            *v66 = v67;
            goto LABEL_26;
          case 4110:
            if ( !v6 )
            {
              if ( v5 )
              {
                _InterlockedDecrement(v5 + 1520);
              }
              PsTerminateSystemThread(0);
            }
            goto LABEL_26;
          case 4111:
            if ( v6 )
            {
              NvmeAdapterProcessNvmeofNotification((__int64)va, (__int64)v92);
            }
            goto LABEL_26;
          case 4112:
            if ( v6 && v92 )
            {
              NvmeAdapterStorMQControllerStartInitialize((__int64)va, (__int64)v92);
            }
            goto LABEL_26;
          case 4113:
            if ( !(unsigned int)Feature_BrEnableIce8480__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_26;
            }
            if ( !v5 )
            {
              return;
            }
            if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !*((_QWORD *)v5 + 710) )
              {
                goto LABEL_26;
              }
            }
            else if ( !*((_QWORD *)v5 + 711) )
            {
              goto LABEL_26;
            }
            RaidAdapterClearCryptoKeyTable((__int64)v5);
            goto LABEL_27;
          default:
            goto LABEL_26;
        }
      }
      if ( !v5 )
      {
        return;
      }
      if ( !v92 )
      {
        goto LABEL_26;
      }
      v68 = *((_QWORD *)v92 + 8);
      v69 = (_IRP *)(v92 - 60);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v71 = *((_DWORD *)v92 - 18);
      if ( (_BYTE)v94 == 1 )
      {
        v72 = *(unsigned int *)(v68 + 8);
        if ( v71 < 0 )
        {
          v73 = v69->IoStatus.Information + 0x40000;
          if ( v73 < v72 )
          {
            v69->IoStatus.Information = v73;
            RaidUnitSubmitIrpRequest(*(_QWORD *)(*(_QWORD *)(v68 + 40) + 64LL), (__int64)v69, 1);
            goto LABEL_27;
          }
        }
        v69->IoStatus.Information = v72;
        v69->IoStatus.Status = 0;
      }
      else
      {
        v74 = RaidSrbStatusToNtStatus(v94);
        v69->IoStatus.Status = v74;
        v69->IoStatus.Information = 0LL;
        if ( v74 == -1073741790 && *(_BYTE *)v68 == 4 )
        {
          v69->IoStatus.Status = -1073741662;
        }
      }
      if ( (LockArray_high == (v71 & 0x7FFFFFFF) || (*((_BYTE *)v5 + 4435) & 2) != 0) && KeGetCurrentIrql() == 2 )
      {
        RaidUnitCompleteIrpRequest(v69, v71);
      }
      else
      {
        *(_DWORD *)(v68 + 24) = v71;
        RaidAdapterIrpComplete((__int64)v5, (__int64)v69, v71 & 0x7FFFFFFF);
      }
      goto LABEL_27;
    }
    switch ( a1 )
    {
      case 8193:
        if ( !v5 )
        {
          return;
        }
        if ( !v92 || !v94 )
        {
          goto LABEL_26;
        }
        RaUnitFillIrpData((__int64)(v92 - 60), (__int64 *)v94);
        break;
      case 8194:
        if ( !v6 )
        {
          if ( StorEtwLoggingEnabled )
          {
            v75 = v94;
            v76 = (char)v92;
            if ( v94 )
            {
              v77 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v94 + 64) + 40LL) + 64LL);
              if ( (byte_1401784B1 & 1) != 0 )
              {
                StorEtwIOIrpRequestServiceTimeEventData((PIRP)(v94 - 120), 1, (unsigned __int64)v92);
              }
              if ( v77 && *(_DWORD *)(v77 + 1940) && (byte_1401784B3 & 2) != 0 )
              {
                StorEtwLogoIrpRequestServiceTimeEventData((PIRP)(v75 - 120), 1, v76);
              }
            }
          }
        }
        goto LABEL_26;
      case 32768:
        if ( !v5 )
        {
          return;
        }
        RaProcessMFNDChildControllerEvent((__int64)v5, (__int64)v92);
        break;
      case 32769:
        if ( !v5 )
        {
          return;
        }
        if ( !v92 || *v92 != 1 || *((_DWORD *)v92 + 1) < 0x210u || *((_DWORD *)v92 + 3) < 0x200u )
        {
LABEL_26:
          if ( !v5 )
          {
            return;
          }
          break;
        }
        StorLogNVMeErrorRecoveryInfo((__int64)v5, (__int64)(v92 + 8));
        break;
      case 32770:
        if ( !v5 )
        {
          return;
        }
        RaProcessStorageEventNotification((__int64)v5, v92);
        break;
      default:
        goto LABEL_26;
    }
LABEL_27:
    if ( !DisableExtensionDriver )
    {
      if ( EnableExtensionCalls )
      {
        _InterlockedIncrement(&ExtRefCount);
        ((void (__fastcall *)(int *, _QWORD, int *, _WORD **))ExtNotificationPost)(
          &dword_1401771E8,
          (unsigned int)a1,
          v5,
          (_WORD **)va);
        _InterlockedDecrement(&ExtRefCount);
      }
    }
    return;
  }
  if ( v8 != 1094997074 )
  {
    goto LABEL_16;
  }
  v5 = *v7;
  v9 = -1073741822;
  if ( !DisableExtensionDriver )
  {
    if ( EnableExtensionCalls )
    {
      _InterlockedIncrement(&ExtRefCount);
      v9 = ((__int64 (__fastcall *)(int *, _QWORD, int *, _WORD **))ExtNotificationReplace)(
             &dword_1401771E8,
             (unsigned int)a1,
             v5,
             (_WORD **)va);
      _InterlockedDecrement(&ExtRefCount);
    }
    v3 = (void *)a2;
  }
  v87 = 0LL;
  if ( v9 == -1073741822 )
  {
    if ( !DisableExtensionDriver )
    {
      if ( EnableExtensionCalls )
      {
        _InterlockedIncrement(&ExtRefCount);
        ((void (__fastcall *)(int *, _QWORD, int *, _WORD **))ExtNotificationPre)(
          &dword_1401771E8,
          (unsigned int)a1,
          v5,
          (_WORD **)va);
        _InterlockedDecrement(&ExtRefCount);
      }
      v3 = (void *)a2;
    }
    v87 = 0LL;
    goto LABEL_16;
  }
}

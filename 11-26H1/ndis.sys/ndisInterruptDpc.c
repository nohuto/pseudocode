/*
 * XREFs of ndisInterruptDpc
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ndisQueueDpcWorkItem
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisInterruptDpc(_KDPC *Dpc, char *DeferredContext, __int64 SystemArgument1, __int64 SystemArgument2)
{
  __int64 v5; // r9
  unsigned int Number; // r8d
  int v9; // r10d
  __int64 v10; // rdi
  unsigned int v11; // ebp
  char v12; // r14
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  KIRQL v16; // al
  struct _NDIS_REFCOUNT_BLOCK *v17; // rcx
  KIRQL v18; // r15
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rbx
  _KDPC *v22; // rcx
  char *v23; // rdi
  __int64 *v24; // rax
  NTSTATUS v25; // ecx
  ULONG v26; // eax
  struct _NDIS_MINIPORT_BLOCK *v27; // r14
  int PcwDatapathCycleMask; // edi
  void (__fastcall *v29)(_QWORD, _QWORD, _QWORD, _QWORD); // r11
  wchar_t *Buffer; // r15
  void (__fastcall *v31)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r10
  unsigned int v32; // ebx
  char v33; // r13
  unsigned int v34; // ecx
  int v35; // edi
  __int64 v36; // rcx
  char *v37; // r10
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  KIRQL v40; // al
  ULONG_PTR v41; // r9
  KIRQL v42; // r14
  __int64 v43; // r11
  __int64 v44; // rcx
  unsigned __int64 v45; // rax
  __int64 v46; // rax
  LARGE_INTEGER v47; // rdx
  _KDPC *v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned __int8 i; // cl
  _BYTE *v52; // rdx
  char v53; // al
  int v54; // ebp
  _KEVENT *v55; // rcx
  ULONG_PTR v56; // rbp
  unsigned int v57; // edx
  int v58; // ecx
  __int64 Clock; // rax
  __int64 v60; // [rsp+30h] [rbp-98h]
  __int64 v61; // [rsp+40h] [rbp-88h] BYREF
  __int64 v62; // [rsp+48h] [rbp-80h]
  _KDPC *v63; // [rsp+50h] [rbp-78h]
  __int64 v64; // [rsp+58h] [rbp-70h]
  void (__fastcall *v65)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+60h] [rbp-68h]
  void (__fastcall *v66)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-60h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+70h] [rbp-58h] BYREF

  v62 = SystemArgument2;
  v5 = *((_QWORD *)DeferredContext + 12);
  v63 = Dpc;
  Number = -1;
  v9 = *(_DWORD *)(v5 + 48);
  if ( v9 || *(_DWORD *)(v5 + 80) )
  {
    v43 = *(_QWORD *)(v5 + 40);
    if ( !v43 )
    {
      v43 = *(_QWORD *)(v5 + 40);
    }
    if ( (*(_DWORD *)(v5 + 80) & 0x1000) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      v44 = *(unsigned int *)ndisPcwOffsetToPerCpuData + v43 + ndisPcwPerCpuDataStride * Number;
      v45 = __rdtsc();
      *(_QWORD *)(v44 + 280) += (((unsigned __int64)HIDWORD(v45) << 32) | (unsigned int)v45) - *(_QWORD *)(v44 + 400);
      *(_QWORD *)(v44 + 400) = 0LL;
    }
    if ( (v9 & 1) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v43 + ndisPcwPerCpuDataStride * Number);
    }
  }
  if ( dword_140123404 == -1
    || *(_BYTE *)(v5 + 32) <= 6u && (*(_BYTE *)(v5 + 32) != 6 || *(_BYTE *)(v5 + 33) < 0x14u)
    || (*(_DWORD *)(v5 + 120) & 0x80u) == 0 && (*(_DWORD *)(v5 + 124) & 0x400000) != 0 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    v25 = KeQueryDpcWatchdogInformation(&WatchdogInformation);
    v26 = 30 * (WatchdogInformation.DpcWatchdogLimit / 0x64);
    if ( v25 < 0 || !v26 || WatchdogInformation.DpcWatchdogCount >= v26 )
    {
      v27 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)DeferredContext + 12);
      LOBYTE(PcwDatapathCycleMask) = 0;
      v29 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)DeferredContext + 3);
      Buffer = 0LL;
      v31 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)DeferredContext + 23);
      v61 = 0LL;
      v64 = 0LL;
      v32 = -1;
      v66 = v29;
      v65 = v31;
      if ( v27->PcwDatapathEventMask || v27->PcwDatapathCycleMask )
      {
        Buffer = v27->Reserved4.Buffer;
        PcwDatapathCycleMask = v27->PcwDatapathCycleMask;
        if ( !Buffer )
        {
          Buffer = v27->Reserved4.Buffer;
        }
      }
      if ( HIBYTE(dword_140125028) )
      {
        v33 = 1;
        ndisTraceDpcStart(v27, 1);
        Clock = WmiGetClock(0LL, 0LL);
        v31 = v65;
        v29 = v66;
        v64 = Clock;
      }
      else
      {
        v33 = 0;
      }
      if ( DeferredContext[4] )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 26, 0xFFFFFFFF) == 1 )
        {
LABEL_49:
          KeSetEvent((PRKEVENT)(DeferredContext + 128), 0, 0);
        }
      }
      else
      {
        if ( byte_140123401 )
        {
          if ( dword_14012340C )
          {
            v34 = dword_140123404;
          }
          else
          {
            v34 = ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)v27->PeriodicReceivesNblCountIndex
                                                                + (KeGetPcr()->Prcb.Number << 12))];
            if ( dword_140123404 < v34 )
            {
              v34 = dword_140123404;
            }
          }
        }
        else
        {
          v34 = -1;
        }
        LODWORD(v61) = v34;
        v35 = PcwDatapathCycleMask & 1;
        if ( v35 )
        {
          v32 = KeGetPcr()->Prcb.Number;
          *(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * v32 + *(unsigned int *)ndisPcwOffsetToPerCpuData + 304) = __rdtsc();
        }
        v36 = *((_QWORD *)DeferredContext + 1);
        if ( DeferredContext[193] == 1 )
        {
          v31(v36, (unsigned int)SystemArgument1, v62, &v61, 0LL);
        }
        else
        {
          v29(v36, v62, &v61, 0LL);
        }
        if ( v35 )
        {
          if ( v32 == -1 )
          {
            v32 = KeGetPcr()->Prcb.Number;
          }
          v37 = (char *)Buffer + ndisPcwPerCpuDataStride * v32 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
          v38 = __rdtsc();
          *((_QWORD *)v37 + 13) += (((unsigned __int64)HIDWORD(v38) << 32) | (unsigned int)v38) - *((_QWORD *)v37 + 38);
          *((_QWORD *)v37 + 38) = 0LL;
        }
        if ( (v61 & 0x100000000LL) != 0 )
        {
          ndisQueueDpcWorkItem((__int64)v63, (__int64)DeferredContext, SystemArgument1, v62, byte_140123401);
        }
        else if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 26, 0xFFFFFFFF) == 1
               && DeferredContext[4] )
        {
          goto LABEL_49;
        }
      }
      if ( v33 )
      {
        v39 = WmiGetClock(0LL, 0LL);
        ndisTraceDpcEnd(v27, 1, v39 - v64);
      }
      return;
    }
  }
  v10 = *((_QWORD *)DeferredContext + 12);
  v11 = KeGetPcr()->Prcb.Number;
  v12 = byte_140123401;
  v13 = *(_DWORD *)(v10 + 48);
  if ( v13 || *(_DWORD *)(v10 + 80) )
  {
    v14 = *(_QWORD *)(v10 + 40);
    if ( !v14 )
    {
      v14 = *(_QWORD *)(v10 + 40);
    }
    if ( (v13 & 0x800000) != 0 )
    {
      v15 = v14 + ndisPcwPerCpuDataStride * KeGetPcr()->Prcb.Number;
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v15 + 288);
    }
  }
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 4432));
  v17 = *(struct _NDIS_REFCOUNT_BLOCK **)(v10 + 4896);
  v18 = v16;
  if ( v17 )
  {
    NdisReferenceWithTag(v17, 0x4Du);
  }
  v19 = *(_DWORD *)(v10 + 4440) + 1;
  *(_DWORD *)(v10 + 4440) = v19;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xDu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      v10,
      v19);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4432), v18);
  v20 = 0;
  if ( DeferredContext[193] )
  {
    v20 = SystemArgument1;
  }
  v21 = *((_QWORD *)DeferredContext + 27) + 80LL * (v11 + ndisMaxNumberOfProcessors * v20);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 72));
  if ( (*(_DWORD *)(v21 + 68) & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)DeferredContext + 26);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v10);
    }
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 4432));
    v41 = *(_QWORD *)(v10 + 4896);
    v42 = v40;
    if ( v41 && v41 - 2 > 1 )
    {
      if ( v41 == 1 )
      {
        KeBugCheckEx(0x7Cu, 0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v41 + 2) <= 0x4Du )
      {
        KeBugCheckEx(0x7Cu, 0x1EuLL, 2uLL, v41, 0x4DuLL);
      }
      if ( *(_BYTE *)(v41 + 1) )
      {
        if ( *(_BYTE *)(v41 + 1) == 1 )
        {
          v56 = v41 + 4936;
          v57 = *(_DWORD *)(v41 + 4992);
          v58 = (unsigned __int16)v57 >> 1;
          if ( v57 >> 17 < 0x3FFE && v58 == (v57 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v41 + 4936));
            *(_DWORD *)(v56 + 56) &= 0x10001u;
          }
          else
          {
            if ( v58 == 0 && (v57 & 1) == 0 )
            {
              KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v41, 0x4DuLL);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v41 + 4936), 0);
          }
        }
      }
      else
      {
        v50 = *(_QWORD *)(v41 + 8);
        if ( v50 )
        {
          for ( i = 0; i < *(_BYTE *)(v41 + 3); ++i )
          {
            v52 = (_BYTE *)(v50 + 2LL * i);
            if ( *v52 == 77 )
            {
              v53 = v52[1];
              if ( v53 )
              {
                v52[1] = v53 - 1;
                goto LABEL_87;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v41 + 24), 0xDu) )
        {
          KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v41, 0x4DuLL);
        }
      }
    }
LABEL_87:
    v54 = *(_DWORD *)(v10 + 4440) - 1;
    *(_DWORD *)(v10 + 4440) = v54;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v60) = v54;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        v10,
        v60);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4432), v42);
    if ( !v54 )
    {
      v55 = *(_KEVENT **)(v10 + 1608);
      if ( v55 )
      {
        KeSetEvent(v55, 0, 0);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v10);
    }
  }
  else
  {
    v22 = v63;
    *(_DWORD *)(v21 + 64) = v11;
    *(_DWORD *)(v21 + 68) = 1;
    *(_QWORD *)(v21 + 32) = v22;
    *(_QWORD *)(v21 + 40) = DeferredContext;
    *(_QWORD *)(v21 + 48) = SystemArgument1;
    *(_QWORD *)(v21 + 56) = SystemArgument2;
    if ( v12 )
    {
      if ( HIBYTE(word_14012502C) )
      {
        ndisTraceQueueWorkItem();
      }
      *(_DWORD *)(v21 + 68) |= 2u;
      v23 = (char *)qword_140123440 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v23 + 2);
      v24 = (__int64 *)*((_QWORD *)v23 + 1);
      if ( (char *)*v24 != v23 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v21 = v23;
      *(_QWORD *)(v21 + 8) = v24;
      *v24 = v21;
      *((_QWORD *)v23 + 1) = v21;
      ++*((_DWORD *)v23 + 6);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23 + 2);
      KeReleaseSemaphore((PRKSEMAPHORE)v23 + 1, 0, 1, 0);
      LODWORD(v46) = KeGetPcr()->Prcb.Number;
      if ( !_InterlockedExchange((volatile __int32 *)qword_140123438 + v46, 1) )
      {
        v47.QuadPart = -1LL;
        v48 = (_KDPC *)((char *)qword_140123430 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
        HIDWORD(v49) = DueTime.HighPart;
        if ( DueTime.QuadPart )
        {
          v47 = DueTime;
        }
        LODWORD(v49) = KeGetPcr()->Prcb.Number;
        KeSetTimer((PKTIMER)qword_140123430 + 2 * v49, v47, v48);
      }
    }
    else
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v21, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 72));
}

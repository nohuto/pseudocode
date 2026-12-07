/*
 * XREFs of ndisQueuedMiniportDpcWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisQueuedMiniportDpcWorkItem(__int64 a1)
{
  int v1; // ebp
  __int64 v2; // rdi
  unsigned int Number; // r13d
  __int64 v4; // rax
  __int64 v5; // rsi
  char v6; // r14
  char v7; // r14
  ULONG v8; // r12d
  struct _NDIS_MINIPORT_BLOCK *v9; // r15
  void (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD); // r11
  unsigned int v11; // ebx
  void (__fastcall *v12)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r10
  unsigned int v13; // ecx
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v18; // rbp
  KIRQL v19; // al
  ULONG_PTR v20; // r8
  KIRQL v21; // si
  __int64 v22; // r10
  unsigned __int8 k; // cl
  _BYTE *v24; // r11
  char v25; // al
  int v26; // edi
  _KEVENT *v27; // rcx
  ULONG_PTR v28; // rdi
  unsigned int v29; // edx
  int v30; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *j; // r14
  __int64 v32; // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rax
  KIRQL v36; // al
  struct _NDIS_REFCOUNT_BLOCK *v37; // rcx
  int v38; // ecx
  __int64 v39; // rbx
  char *v40; // rdi
  __int64 *v41; // rax
  KIRQL v42; // al
  ULONG_PTR v43; // r8
  __int64 Clock; // rax
  LARGE_INTEGER v45; // rdx
  _KDPC *v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r9
  unsigned __int8 i; // cl
  _BYTE *v50; // r10
  char v51; // al
  int v52; // ebp
  _KEVENT *v53; // rcx
  ULONG_PTR v54; // rbp
  unsigned int v55; // edx
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // [rsp+30h] [rbp-B8h]
  char v59; // [rsp+40h] [rbp-A8h]
  KIRQL v60; // [rsp+40h] [rbp-A8h]
  KIRQL v61; // [rsp+41h] [rbp-A7h]
  char v62; // [rsp+42h] [rbp-A6h]
  KIRQL v63; // [rsp+43h] [rbp-A5h]
  _PROCESSOR_NUMBER ProcNumber[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v65; // [rsp+50h] [rbp-98h] BYREF
  __int64 v66; // [rsp+58h] [rbp-90h]
  __int64 v67; // [rsp+60h] [rbp-88h]
  __int64 v68; // [rsp+68h] [rbp-80h]
  char v69[8]; // [rsp+70h] [rbp-78h]
  void (__fastcall *v70)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+78h] [rbp-70h]
  void (__fastcall *v71)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-68h]
  __int64 v72; // [rsp+88h] [rbp-60h]
  _GROUP_AFFINITY Affinity; // [rsp+90h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+A0h] [rbp-48h] BYREF

  v63 = 0;
  PreviousAffinity = 0LL;
  v1 = 0;
  v2 = a1;
  Affinity = 0LL;
  Number = KeGetPcr()->Prcb.Number;
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_BYTE *)(a1 + 68);
  ++ndisWorkitemDpcs;
  v7 = v6 & 2;
  v8 = *(_DWORD *)(a1 + 64);
  v72 = v4;
  *(_QWORD *)v69 = *(_QWORD *)(v5 + 96);
  v66 = *(_QWORD *)(a1 + 48);
  v67 = *(_QWORD *)(a1 + 56);
  if ( Number != v8 )
  {
    ProcNumber[0] = 0;
    KeGetProcessorNumberFromIndex(v8, ProcNumber);
    Affinity.Group = ProcNumber[0].Group;
    Affinity.Mask = 1LL << ProcNumber[0].Number;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  if ( !v7 )
  {
    v63 = KfRaiseIrql(2u);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 72));
  *(_DWORD *)(v2 + 68) &= ~1u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 72));
  v9 = *(struct _NDIS_MINIPORT_BLOCK **)(v5 + 96);
  LOBYTE(v2) = 0;
  v10 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v5 + 24);
  v11 = -1;
  v12 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v5 + 184);
  v65 = 0LL;
  v71 = v10;
  v70 = v12;
  v68 = 0LL;
  *(_QWORD *)&ProcNumber[0].Group = 0LL;
  if ( v9->PcwDatapathEventMask || v9->PcwDatapathCycleMask )
  {
    LODWORD(v2) = v9->PcwDatapathCycleMask;
    *(_QWORD *)&ProcNumber[0].Group = v9->Reserved4.Buffer;
    if ( !*(_QWORD *)&ProcNumber[0].Group )
    {
      *(_QWORD *)&ProcNumber[0].Group = v9->Reserved4.Buffer;
    }
  }
  if ( HIBYTE(dword_140125028) )
  {
    v62 = 1;
    ndisTraceDpcStart(v9, 1);
    Clock = WmiGetClock(0LL, 0LL);
    v12 = v70;
    v10 = v71;
    v68 = Clock;
  }
  else
  {
    v62 = 0;
  }
  if ( *(_BYTE *)(v5 + 4) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 104), 0xFFFFFFFF) == 1 )
    {
LABEL_25:
      KeSetEvent((PRKEVENT)(v5 + 128), 0, 0);
    }
  }
  else
  {
    if ( byte_140123401 )
    {
      if ( dword_14012340C )
      {
        v13 = dword_140123404;
      }
      else
      {
        v13 = ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)v9->PeriodicReceivesNblCountIndex
                                                            + (KeGetPcr()->Prcb.Number << 12))];
        if ( dword_140123404 < v13 )
        {
          v13 = dword_140123404;
        }
      }
    }
    else
    {
      v13 = -1;
    }
    LODWORD(v65) = v13;
    v14 = v2 & 1;
    if ( v14 )
    {
      v11 = KeGetPcr()->Prcb.Number;
      *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData
                + ndisPcwPerCpuDataStride * v11
                + *(_QWORD *)&ProcNumber[0].Group
                + 304LL) = __rdtsc();
    }
    v15 = *(_QWORD *)(v5 + 8);
    if ( *(_BYTE *)(v5 + 193) == 1 )
    {
      v12(v15, (unsigned int)v66, v67, &v65, 0LL);
    }
    else
    {
      v10(v15, v67, &v65, 0LL);
    }
    if ( v14 )
    {
      if ( v11 == -1 )
      {
        v11 = KeGetPcr()->Prcb.Number;
      }
      v16 = *(_QWORD *)&ProcNumber[0].Group + ndisPcwPerCpuDataStride * v11 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
      v17 = __rdtsc();
      *(_QWORD *)(v16 + 104) += (((unsigned __int64)HIDWORD(v17) << 32) | (unsigned int)v17) - *(_QWORD *)(v16 + 304);
      *(_QWORD *)(v16 + 304) = 0LL;
    }
    if ( (v65 & 0x100000000LL) != 0 )
    {
      v32 = *(_QWORD *)(v5 + 96);
      v59 = byte_140123401;
      ProcNumber[0] = (_PROCESSOR_NUMBER)KeGetPcr()->Prcb.Number;
      v33 = *(_DWORD *)(v32 + 48);
      if ( v33 || *(_DWORD *)(v32 + 80) )
      {
        v34 = *(_QWORD *)(v32 + 40);
        if ( !v34 )
        {
          v34 = *(_QWORD *)(v32 + 40);
        }
        if ( (v33 & 0x800000) != 0 )
        {
          v35 = v34 + ndisPcwPerCpuDataStride * KeGetPcr()->Prcb.Number;
          ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v35 + 288);
        }
      }
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4432));
      v37 = *(struct _NDIS_REFCOUNT_BLOCK **)(v32 + 4896);
      v61 = v36;
      if ( v37 )
      {
        NdisReferenceWithTag(v37, 0x4Du);
        v36 = v61;
      }
      v38 = *(_DWORD *)(v32 + 4440) + 1;
      *(_DWORD *)(v32 + 4440) = v38;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0xDu,
          (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
          v32,
          v38);
        v36 = v61;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v32 + 4432), v36);
      if ( *(_BYTE *)(v5 + 193) )
      {
        v1 = v66;
      }
      v39 = *(_QWORD *)(v5 + 216) + 80LL * (*(_DWORD *)ProcNumber + ndisMaxNumberOfProcessors * v1);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v39 + 72));
      if ( (*(_DWORD *)(v39 + 68) & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 104));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x19u,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v32);
        }
        v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4432));
        v43 = *(_QWORD *)(v32 + 4896);
        v60 = v42;
        if ( v43 && v43 - 2 > 1 )
        {
          if ( v43 == 1 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
          }
          if ( *(_BYTE *)(v43 + 2) <= 0x4Du )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v43, 0x4DuLL);
          }
          if ( *(_BYTE *)(v43 + 1) )
          {
            if ( *(_BYTE *)(v43 + 1) == 1 )
            {
              v54 = v43 + 4936;
              v55 = *(_DWORD *)(v43 + 4992);
              v56 = (unsigned __int16)v55 >> 1;
              if ( v55 >> 17 < 0x3FFE && v56 == (v55 >> 17) + 1 )
              {
                ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v43 + 4936));
                *(_DWORD *)(v54 + 56) &= 0x10001u;
              }
              else
              {
                if ( v56 == 0 && (v55 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(v43, 0x4Du);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v43 + 4936), 0);
              }
            }
          }
          else
          {
            v48 = *(_QWORD *)(v43 + 8);
            if ( v48 )
            {
              for ( i = 0; i < *(_BYTE *)(v43 + 3); ++i )
              {
                v50 = (_BYTE *)(v48 + 2LL * i);
                if ( *v50 == 77 )
                {
                  v51 = v50[1];
                  if ( v51 )
                  {
                    v50[1] = v51 - 1;
                    goto LABEL_109;
                  }
                }
              }
            }
            if ( !_bittestandreset((signed __int32 *)(v43 + 24), 0xDu) )
            {
              ndisReportRefcountImbalance(v43, 0x4Du);
            }
          }
        }
LABEL_109:
        v52 = *(_DWORD *)(v32 + 4440) - 1;
        *(_DWORD *)(v32 + 4440) = v52;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v58) = v52;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xEu,
            (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
            v32,
            v58);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v32 + 4432), v60);
        if ( !v52 )
        {
          v53 = *(_KEVENT **)(v32 + 1608);
          if ( v53 )
          {
            KeSetEvent(v53, 0, 0);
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
            v32);
        }
      }
      else
      {
        *(_QWORD *)(v39 + 32) = v72;
        *(_QWORD *)(v39 + 48) = v66;
        *(_QWORD *)(v39 + 56) = v67;
        *(_PROCESSOR_NUMBER *)(v39 + 64) = ProcNumber[0];
        *(_QWORD *)(v39 + 40) = v5;
        *(_DWORD *)(v39 + 68) = 1;
        if ( v59 )
        {
          if ( HIBYTE(word_14012502C) )
          {
            ndisTraceQueueWorkItem();
          }
          *(_DWORD *)(v39 + 68) |= 2u;
          v40 = (char *)qword_140123440 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v40 + 2);
          v41 = (__int64 *)*((_QWORD *)v40 + 1);
          if ( (char *)*v41 != v40 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v39 = v40;
          *(_QWORD *)(v39 + 8) = v41;
          *v41 = v39;
          *((_QWORD *)v40 + 1) = v39;
          ++*((_DWORD *)v40 + 6);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v40 + 2);
          KeReleaseSemaphore((PRKSEMAPHORE)v40 + 1, 0, 1, 0);
          if ( !_InterlockedExchange((volatile __int32 *)qword_140123438 + KeGetPcr()->Prcb.Number, 1) )
          {
            v45.QuadPart = -1LL;
            v46 = (_KDPC *)((char *)qword_140123430 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
            HIDWORD(v47) = DueTime.HighPart;
            if ( DueTime.QuadPart )
            {
              v45 = DueTime;
            }
            LODWORD(v47) = KeGetPcr()->Prcb.Number;
            KeSetTimer((PKTIMER)qword_140123430 + 2 * v47, v45, v46);
          }
        }
        else
        {
          ExQueueWorkItem((PWORK_QUEUE_ITEM)v39, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
        }
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v39 + 72));
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 104), 0xFFFFFFFF) == 1 && *(_BYTE *)(v5 + 4) )
    {
      goto LABEL_25;
    }
  }
  if ( v62 )
  {
    v57 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(v9, 1, v57 - v68);
  }
  if ( !v7 && v63 != 2 )
  {
    KeLowerIrql(v63);
  }
  if ( Number != v8 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  v18 = *(_QWORD *)v69;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
      *(_QWORD *)v69);
  }
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 4432));
  v20 = *(_QWORD *)(v18 + 4896);
  v21 = v19;
  if ( v20 && v20 - 2 > 1 )
  {
    if ( v20 == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(v20 + 2) <= 0x4Du )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v20, 0x4DuLL);
    }
    if ( *(_BYTE *)(v20 + 1) )
    {
      if ( *(_BYTE *)(v20 + 1) == 1 )
      {
        v28 = v20 + 4936;
        v29 = *(_DWORD *)(v20 + 4992);
        v30 = (unsigned __int16)v29 >> 1;
        if ( v29 >> 17 < 0x3FFE && v30 == (v29 >> 17) + 1 )
        {
          for ( j = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v28;
                *(_QWORD *)v28;
                j = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v28 )
          {
            *(_QWORD *)v28 = j->Next;
            ndisFreeRefCountStacksInBlock(j);
            ExFreePoolWithTag(j, 0);
          }
          ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v28);
          *(_DWORD *)(v28 + 56) &= 0x10001u;
        }
        else
        {
          if ( v30 == 0 && (v29 & 1) == 0 )
          {
            ndisReportRefcountImbalance(*(_QWORD *)(v18 + 4896), 0x4Du);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v20 + 4936), 0);
        }
      }
    }
    else
    {
      v22 = *(_QWORD *)(v20 + 8);
      if ( v22 )
      {
        for ( k = 0; k < *(_BYTE *)(v20 + 3); ++k )
        {
          v24 = (_BYTE *)(v22 + 2LL * k);
          if ( *v24 == 77 )
          {
            v25 = v24[1];
            if ( v25 )
            {
              v24[1] = v25 - 1;
              goto LABEL_50;
            }
          }
        }
      }
      if ( !_bittestandreset((signed __int32 *)(v20 + 24), 0xDu) )
      {
        ndisReportRefcountImbalance(v20, 0x4Du);
      }
    }
  }
LABEL_50:
  v26 = *(_DWORD *)(v18 + 4440) - 1;
  *(_DWORD *)(v18 + 4440) = v26;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v58) = v26;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      v18,
      v58);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4432), v21);
  if ( !v26 )
  {
    v27 = *(_KEVENT **)(v18 + 1608);
    if ( v27 )
    {
      KeSetEvent(v27, 0, 0);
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
      v18);
  }
}

/*
 * XREFs of ndisQueueDpcWorkItem
 * Callers:
 *     ndisInterruptDpc
 * Callees:
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisQueueDpcWorkItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  unsigned int Number; // r15d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  KIRQL v14; // al
  struct _NDIS_REFCOUNT_BLOCK *v15; // rcx
  KIRQL v16; // bl
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  char *v20; // rdi
  __int64 *v21; // rax
  KIRQL v22; // al
  ULONG_PTR v23; // r9
  KIRQL v24; // bp
  __int64 v25; // rax
  LARGE_INTEGER v26; // rdx
  _KDPC *v27; // r8
  __int64 v28; // r8
  unsigned __int8 i; // cl
  _BYTE *v30; // rdx
  char v31; // al
  int v32; // ebx
  _KEVENT *v33; // rcx
  ULONG_PTR v34; // rbx
  unsigned int v35; // edx
  int v36; // ecx
  __int64 v37; // [rsp+30h] [rbp-38h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 96);
  Number = KeGetPcr()->Prcb.Number;
  v11 = *(_DWORD *)(v5 + 48);
  if ( v11 || *(_DWORD *)(v5 + 80) )
  {
    v12 = *(_QWORD *)(v5 + 40);
    if ( !v12 )
    {
      v12 = *(_QWORD *)(v5 + 40);
    }
    if ( (v11 & 0x800000) != 0 )
    {
      v13 = v12 + ndisPcwPerCpuDataStride * KeGetPcr()->Prcb.Number;
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v13 + 288);
    }
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4432));
  v15 = *(struct _NDIS_REFCOUNT_BLOCK **)(v5 + 4896);
  v16 = v14;
  if ( v15 )
  {
    NdisReferenceWithTag(v15, 0x4Du);
  }
  v17 = *(_DWORD *)(v5 + 4440) + 1;
  *(_DWORD *)(v5 + 4440) = v17;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xDu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      v5,
      v17);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 4432), v16);
  v18 = a3;
  if ( !*(_BYTE *)(a2 + 193) )
  {
    v18 = 0;
  }
  v19 = *(_QWORD *)(a2 + 216) + 80LL * (Number + ndisMaxNumberOfProcessors * v18);
  SpinLock = (KSPIN_LOCK *)(v19 + 72);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 72));
  if ( (*(_DWORD *)(v19 + 68) & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 104));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v5);
    }
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4432));
    v23 = *(_QWORD *)(v5 + 4896);
    v24 = v22;
    if ( v23 && v23 - 2 > 1 )
    {
      if ( v23 == 1 )
      {
        KeBugCheckEx(0x7Cu, 0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v23 + 2) <= 0x4Du )
      {
        KeBugCheckEx(0x7Cu, 0x1EuLL, 2uLL, v23, 0x4DuLL);
      }
      if ( *(_BYTE *)(v23 + 1) )
      {
        if ( *(_BYTE *)(v23 + 1) == 1 )
        {
          v34 = v23 + 4936;
          v35 = *(_DWORD *)(v23 + 4992);
          v36 = (unsigned __int16)v35 >> 1;
          if ( v35 >> 17 < 0x3FFE && v36 == (v35 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v23 + 4936));
            *(_DWORD *)(v34 + 56) &= 0x10001u;
          }
          else
          {
            if ( v36 == 0 && (v35 & 1) == 0 )
            {
              KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v23, 0x4DuLL);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v23 + 4936), 0);
          }
        }
      }
      else
      {
        v28 = *(_QWORD *)(v23 + 8);
        if ( v28 )
        {
          for ( i = 0; i < *(_BYTE *)(v23 + 3); ++i )
          {
            v30 = (_BYTE *)(v28 + 2LL * i);
            if ( *v30 == 77 )
            {
              v31 = v30[1];
              if ( v31 )
              {
                v30[1] = v31 - 1;
                goto LABEL_41;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v23 + 24), 0xDu) )
        {
          KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v23, 0x4DuLL);
        }
      }
    }
LABEL_41:
    v32 = *(_DWORD *)(v5 + 4440) - 1;
    *(_DWORD *)(v5 + 4440) = v32;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = v32;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        v5,
        v37);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 4432), v24);
    if ( !v32 )
    {
      v33 = *(_KEVENT **)(v5 + 1608);
      if ( v33 )
      {
        KeSetEvent(v33, 0, 0);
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
        v5);
    }
  }
  else
  {
    *(_DWORD *)(v19 + 68) = 1;
    *(_QWORD *)(v19 + 32) = a1;
    *(_QWORD *)(v19 + 40) = a2;
    *(_QWORD *)(v19 + 48) = a3;
    *(_QWORD *)(v19 + 56) = a4;
    *(_DWORD *)(v19 + 64) = Number;
    if ( a5 )
    {
      if ( HIBYTE(word_14012502C) )
      {
        ndisTraceQueueWorkItem();
      }
      *(_DWORD *)(v19 + 68) |= 2u;
      v20 = (char *)qword_140123440 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 2);
      v21 = (__int64 *)*((_QWORD *)v20 + 1);
      if ( (char *)*v21 != v20 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v19 = v20;
      *(_QWORD *)(v19 + 8) = v21;
      *v21 = v19;
      *((_QWORD *)v20 + 1) = v19;
      ++*((_DWORD *)v20 + 6);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20 + 2);
      KeReleaseSemaphore((PRKSEMAPHORE)v20 + 1, 0, 1, 0);
      LODWORD(v25) = KeGetPcr()->Prcb.Number;
      if ( !_InterlockedExchange((volatile __int32 *)qword_140123438 + v25, 1) )
      {
        v26.QuadPart = -1LL;
        v27 = (_KDPC *)((char *)qword_140123430 + 128 * (unsigned __int64)KeGetPcr()->Prcb.Number + 64);
        if ( DueTime.QuadPart )
        {
          v26 = DueTime;
        }
        KeSetTimer((PKTIMER)qword_140123430 + 2 * (unsigned __int64)KeGetPcr()->Prcb.Number, v26, v27);
      }
    }
    else
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v19, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}

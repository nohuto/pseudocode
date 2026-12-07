/*
 * XREFs of MiReleaseControlAreaWaiters
 * Callers:
 *     MiBuildReservationCluster
 *     MiCheckControlArea
 *     MiComputeDataFlushRange
 *     MiCreateImageOrDataSection
 *     MiCreateNewSection
 *     MiDecrementLargeSubsections
 *     MiDeleteCachedSubsection
 *     MiEntireSubsectionIsPurged
 *     MiIncrementLargeSubsections
 *     MiLocateSharedPageViews
 *     MiPrepareToFlushSubsection
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReferencePfBackedSection
 *     MiReleasePageFileSectionInfo
 *     MiReservePageFileSpace
 *     MiSegmentDelete
 *     MiTrimSharedPage
 *     MiUnlockFlushMdl
 *     MiWriteComplete
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

void __fastcall MiReleaseControlAreaWaiters(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // r15
  volatile signed __int32 *v3; // r14
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r12
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 *v9; // rcx
  char v10; // cl
  int v11; // eax
  int v12; // eax

  if ( a1 )
  {
    v1 = a1;
    while ( 1 )
    {
      v2 = (__int64 *)*v1;
      v3 = (volatile signed __int32 *)(v1 + 3);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v6 = 0;
      if ( _interlockedbittestandset(v3, 7u) )
      {
        do
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v6);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*v3 & 0x80u) != 0 || _interlockedbittestandset(v3, 7u) );
      }
      if ( !*((_DWORD *)v1 + 7) )
      {
        break;
      }
LABEL_17:
      v1 = v2;
      _InterlockedAnd(v3, 0xFFFFFF7F);
      KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 1, CurrentIrql);
      if ( !v2 )
      {
        return;
      }
    }
    *((_DWORD *)v1 + 7) = 1;
    v7 = v1[4];
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (__int64 *)v7 == v1 + 4 )
        {
          goto LABEL_17;
        }
        v8 = *(_QWORD *)v7;
        if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = *(__int64 **)(v7 + 8), *v9 != v7) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        v10 = *(_BYTE *)(v7 + 16);
        if ( v10 != 1 )
        {
          break;
        }
        if ( KiTryUnwaitThread((__int64)CurrentPrcb, v7, *(unsigned __int16 *)(v7 + 18), 0LL) )
        {
          v11 = *((_DWORD *)v1 + 7) - 1;
          *((_DWORD *)v1 + 7) = v11;
          if ( !v11 )
          {
            goto LABEL_17;
          }
        }
LABEL_15:
        v7 = v8;
      }
      if ( v10 == 2 )
      {
        *(_BYTE *)(v7 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v7 + 24), (_QWORD *)v7);
        v12 = *((_DWORD *)v1 + 7) - 1;
        *((_DWORD *)v1 + 7) = v12;
        if ( !v12 )
        {
          goto LABEL_17;
        }
        v7 = v8;
      }
      else
      {
        if ( v10 != 4 )
        {
          KiTryUnwaitThread((__int64)CurrentPrcb, v7, 256LL, 0LL);
          goto LABEL_15;
        }
        *(_BYTE *)(v7 + 17) = 5;
        *((_DWORD *)v1 + 7) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v7 + 24), (__int64)(v1 + 3), v7, 0LL, 0);
        v7 = v8;
      }
    }
  }
}

/*
 * XREFs of KeSetEventBoostPriorityEx
 * Callers:
 *     FsRtlReleaseEofLock
 *     IopWaitAndAcquireFileObjectLock
 *     KeSetEventBoostPriority
 *     NtSetEventEx
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPreWakeupThread
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 */

__int64 __fastcall KeSetEventBoostPriorityEx(__int64 a1, __int64 *a2, int *a3, struct _KTHREAD *a4, char a5, char a6)
{
  __int64 *v7; // r12
  unsigned __int8 CurrentIrql; // bp
  int v10; // edi
  struct _KPRCB *CurrentPrcb; // r14
  void *v12; // r8
  __int64 v13; // rax
  int v14; // r15d
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 *v17; // rax
  char v18; // al
  unsigned int v19; // r12d
  __int64 v20; // rbp
  int v21; // eax
  bool v22; // bl
  signed int v23; // eax
  int *v25; // rcx
  int v26; // eax
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int16 v28; // [rsp+30h] [rbp-58h]
  unsigned int v29; // [rsp+34h] [rbp-54h]
  __int64 v30; // [rsp+38h] [rbp-50h]
  unsigned __int8 v31; // [rsp+40h] [rbp-48h]
  char v32; // [rsp+90h] [rbp+8h]
  __int64 *v33; // [rsp+98h] [rbp+10h]

  v33 = a2;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v10 = 2;
  v31 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v13 = a1 + 8;
  v29 = *(_DWORD *)(a1 + 4);
  v14 = 0;
  *(_DWORD *)(a1 + 4) = 1;
  v15 = *(_QWORD *)(a1 + 8);
  while ( v15 != v13 )
  {
    v16 = *(_QWORD *)v15;
    v30 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || (v17 = *(__int64 **)(v15 + 8), *v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    v18 = *(_BYTE *)(v15 + 16);
    switch ( v18 )
    {
      case 1:
        v19 = 0;
        v20 = *(_QWORD *)(v15 + 24);
        v28 = *(_WORD *)(v15 + 18);
        v32 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 64), 0LL) )
        {
          do
          {
            if ( (++v19 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v19);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v20 + 64) );
        }
        if ( *(_BYTE *)(v20 + 388) == 5 )
        {
          v7 = v33;
          v32 = KiSignalThread((__int64)CurrentPrcb, v20, v28, v15);
          if ( v32 )
          {
            if ( v33 )
            {
              *v33 = v20;
              v25 = *(int **)(v15 + 32);
              if ( (*(_BYTE *)v25 & 0x7F) == 2 )
              {
                KiWaitSatisfyMutant(v25, (struct _KTHREAD *)v20, CurrentPrcb);
              }
            }
          }
        }
        else
        {
          v7 = v33;
        }
        *(_QWORD *)(v20 + 64) = 0LL;
        ++*(_BYTE *)(v15 + 17);
        if ( v32 )
        {
          v21 = *(_DWORD *)(a1 + 4) - 1;
          *(_DWORD *)(a1 + 4) = v21;
          if ( !v21 )
          {
            ++v14;
            goto LABEL_22;
          }
        }
        break;
      case 2:
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (LIST_ENTRY *)v15);
        v26 = *(_DWORD *)(a1 + 4) - 1;
        *(_DWORD *)(a1 + 4) = v26;
        if ( !v26 )
        {
          goto LABEL_22;
        }
        break;
      case 4:
        *(_BYTE *)(v15 + 17) = 5;
        *(_DWORD *)(a1 + 4) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v15 + 24), a1, v15, 0LL, 0);
        break;
      default:
        if ( KiTryUnwaitThread((__int64)CurrentPrcb, v15, 256LL, 0LL) )
        {
          --v14;
        }
        break;
    }
    v15 = v30;
    v13 = a1 + 8;
  }
LABEL_22:
  if ( v7 )
  {
    v22 = v14 > 0;
  }
  else
  {
    v22 = 0;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( (a6 & 1) != 0 )
  {
    if ( *a3 )
    {
      Next = CurrentPrcb->DeferredReadyListHead.Next;
      if ( Next )
      {
        KeAbPreWakeupThread((AutoBoost *)&Next[-27], a4, v12);
      }
    }
    goto LABEL_26;
  }
  v23 = KiRemoveBoostThread(CurrentPrcb, CurrentPrcb->CurrentThread);
  if ( !a3 )
  {
LABEL_47:
    if ( v22 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( *a3 )
  {
    if ( *a3 > v23 )
    {
      v23 = *a3;
    }
    goto LABEL_47;
  }
LABEL_26:
  v23 = a5;
  v10 = 1;
LABEL_27:
  KiExitDispatcher(CurrentPrcb, 0LL, v10, v23, v31);
  return v29;
}

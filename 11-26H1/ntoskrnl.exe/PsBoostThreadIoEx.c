/*
 * XREFs of PsBoostThreadIoEx
 * Callers:
 *     FsRtlpDoBoost
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockCleanup
 *     IoBoostThreadIo
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbpThreadInsertList@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     ?KiAbThreadInsertList@LegacyAutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     RtlCaptureStackBackTrace
 */

void __fastcall PsBoostThreadIoEx(LegacyAutoBoost *this, char a2, char a3, struct _SINGLE_LIST_ENTRY *a4)
{
  signed __int32 v4; // edi
  char v6; // bp
  KIRQL v9; // r14
  LegacyAutoBoost *v10; // r13
  LegacyAutoBoost **v11; // rax
  volatile signed __int64 *v12; // rcx
  char v13; // al
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KPRCB *v16; // rdx
  PVOID *Pool2; // rax
  _QWORD **v18; // rbx
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  _QWORD **v21; // rbx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  LegacyAutoBoost **v24; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v6 = a3;
  if ( PspAlwaysTrackIoBoosting )
  {
    v6 = 1;
  }
  else
  {
    v9 = 0;
    v10 = 0LL;
    if ( !a3 )
    {
      goto LABEL_3;
    }
  }
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
  v10 = (LegacyAutoBoost *)Pool2;
  if ( Pool2 )
  {
    RtlCaptureStackBackTrace(1u, 0xAu, Pool2 + 2, 0LL);
    *((_QWORD *)v10 + 12) = KeGetCurrentThread();
    *((_QWORD *)v10 + 13) = a4;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)this + 194);
LABEL_3:
  if ( a2 )
  {
    if ( *((_DWORD *)this + 376) )
    {
      v4 = _InterlockedDecrement((volatile signed __int32 *)this + 376);
      if ( !v6 )
      {
        goto LABEL_19;
      }
      if ( *((_DWORD *)this + 376) )
      {
        if ( v10 )
        {
          v11 = (LegacyAutoBoost **)*((_QWORD *)this + 193);
          if ( *v11 != (LegacyAutoBoost *)((char *)this + 1536) )
          {
            goto LABEL_12;
          }
          *(_QWORD *)v10 = (char *)this + 1536;
          *((_QWORD *)v10 + 1) = v11;
          *v11 = v10;
          *((_QWORD *)this + 193) = v10;
        }
      }
      else
      {
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 'sooB');
        }
        v18 = (_QWORD **)((char *)this + 1520);
        while ( 1 )
        {
          v19 = *v18;
          if ( *v18 == v18 )
          {
            break;
          }
          if ( (_QWORD **)v19[1] != v18 )
          {
            goto LABEL_12;
          }
          v20 = (_QWORD *)*v19;
          if ( *(_QWORD **)(*v19 + 8LL) != v19 )
          {
            goto LABEL_12;
          }
          *v18 = v20;
          v20[1] = v18;
          ExFreePoolWithTag(v19, 'sooB');
        }
        v21 = (_QWORD **)((char *)this + 1536);
        while ( 1 )
        {
          v22 = *v21;
          if ( *v21 == v21 )
          {
            break;
          }
          if ( (_QWORD **)v22[1] != v21 )
          {
            goto LABEL_12;
          }
          v23 = (_QWORD *)*v22;
          if ( *(_QWORD **)(*v22 + 8LL) != v22 )
          {
            goto LABEL_12;
          }
          *v21 = v23;
          v23[1] = v21;
          ExFreePoolWithTag(v22, 'sooB');
        }
      }
    }
    v12 = (volatile signed __int64 *)((char *)this + 1552);
    if ( !v6 )
    {
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v4 = _InterlockedIncrement((volatile signed __int32 *)this + 376);
  if ( !v6 )
  {
    goto LABEL_5;
  }
  v12 = (volatile signed __int64 *)((char *)this + 1552);
  if ( !v10 )
  {
    goto LABEL_14;
  }
  v24 = (LegacyAutoBoost **)*((_QWORD *)this + 191);
  if ( *v24 != (LegacyAutoBoost *)((char *)this + 1520) )
  {
LABEL_12:
    __fastfail(3u);
  }
  *(_QWORD *)v10 = (char *)this + 1520;
  *((_QWORD *)v10 + 1) = v24;
  *v24 = v10;
  *((_QWORD *)this + 191) = v10;
LABEL_14:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64(v12, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented(v12, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(v9);
  if ( !a2 )
  {
LABEL_5:
    if ( v4 != 1 )
    {
      return;
    }
    goto LABEL_20;
  }
LABEL_19:
  if ( v4 )
  {
    return;
  }
LABEL_20:
  if ( a2 )
  {
    return;
  }
  v13 = *((_BYTE *)this + 792);
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    if ( !v13 )
    {
      return;
    }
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
    if ( !(unsigned int)AutoBoost::KiAbpThreadInsertList(
                          this,
                          (struct _KTHREAD *)&CurrentPrcb->AbPropagateBoostsList,
                          (struct _SINGLE_LIST_ENTRY *)this + 101,
                          a4) )
    {
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  if ( !v13 )
  {
    return;
  }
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
  if ( (unsigned int)LegacyAutoBoost::KiAbThreadInsertList(
                       this,
                       (struct _KTHREAD *)&CurrentPrcb->AbPropagateBoostsList,
                       (struct _SINGLE_LIST_ENTRY *)this + 101,
                       a4) )
  {
LABEL_28:
    AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v16);
  }
LABEL_29:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}

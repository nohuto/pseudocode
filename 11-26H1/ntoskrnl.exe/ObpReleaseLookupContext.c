/*
 * XREFs of ObpReleaseLookupContext
 * Callers:
 *     AlpcpCreateClientPort
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLock
 *     KeLeaveCriticalRegionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     ObDereferenceObjectDeferDeleteWithTag
 */

_QWORD *__fastcall ObpReleaseLookupContext(__int64 a1)
{
  _QWORD *result; // rax
  ULONG_PTR v3; // r14
  unsigned __int64 v4; // rax
  signed __int64 v5; // r9
  __int64 v6; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // r15
  unsigned int v11; // r8d
  __int64 v12; // rbp
  char v13; // al
  __int64 v14; // r9
  __int64 v15; // rdi
  unsigned __int8 CurrentIrql; // r12
  int v17; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v20; // al
  signed __int8 v21; // tt
  signed __int8 v22; // al
  signed __int8 v23; // tt
  char v24; // cl
  struct _KPRCB *v25; // rcx
  signed __int32 *v26; // r8
  struct _KTHREAD *v27; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v30; // rdx
  LegacyAutoBoost *v31; // r10
  unsigned __int32 v32; // eax
  unsigned __int32 v33; // ett
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  struct _KPRCB *v36; // rcx
  signed __int32 *v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v40; // [rsp+28h] [rbp-30h]

  result = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = (ULONG_PTR)(result + 37);
    _m_prefetchw(result + 37);
    v4 = result[37];
    v5 = v4 - 16;
    if ( v4 >> 4 <= 1 )
    {
      v5 = 0LL;
    }
    if ( (v4 & 2) != 0 || v4 != _InterlockedCompareExchange64((volatile signed __int64 *)v3, v5, v4) )
    {
      ExfReleasePushLock((_QWORD *)v3);
    }
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v6 = 0LL;
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v8 = 0LL;
      v9 = *(__int64 **)(CurrentThread + 1136);
      v10 = *v9;
      v11 = *(unsigned __int8 *)(*v9 + 14);
      while ( 1 )
      {
        if ( (unsigned int)v8 >= v11 )
        {
          v15 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, v3, 0LL, 0LL);
          }
          goto LABEL_30;
        }
        v12 = 48 * v8;
        v13 = *(_BYTE *)(v10 + 48 * v8 + 49);
        if ( (v13 & 0x10) == 0 )
        {
          v14 = *(_QWORD *)(v10 + v12 + 16);
          if ( (*(_BYTE *)(v10 + v12 + 48) & 2) != 0 )
          {
            v14 = *(_QWORD *)(v14 + 24);
          }
          if ( v14 == v3 )
          {
            v15 = v12 + v10 + 16;
            if ( (v13 & 2) != 0 )
            {
              break;
            }
          }
        }
        v8 = (unsigned int)(v8 + 1);
      }
      CurrentIrql = -1;
      *(_BYTE *)(v10 + v12 + 49) = v13 & 0xFC | 1;
      v17 = 1;
      if ( (*(_BYTE *)(v10 + v12 + 48) & 2) != 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(CurrentThread) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, CurrentThread);
        }
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v32 = *SchedulerAssist;
          do
          {
            CurrentThread = v32;
            LODWORD(CurrentThread) = v32 & 0xFFDFFFFF;
            v33 = v32;
            v32 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v32 & 0xFFDFFFFF, v32);
          }
          while ( v33 != v32 );
          if ( (v32 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        _m_prefetchw((const void *)(v10 + v12 + 51));
        v20 = *(_BYTE *)(v10 + v12 + 51);
        do
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + v12 + 51), v20 | 1, v20);
        }
        while ( v21 != v20 );
        if ( (v20 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v10 + v12 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v10 + v12 + 51));
            v22 = *(_BYTE *)(v10 + v12 + 51);
            do
            {
              v23 = v22;
              v22 = _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + v12 + 51), v22 | 1, v22);
            }
            while ( v23 != v22 );
          }
          while ( (v22 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v12 + v10 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v10 + v12 + 51), 0xFEu);
        v17 = 0;
      }
      v24 = *(_BYTE *)(v10 + v12 + 52);
      v6 = *(_QWORD *)(v10 + v12 + 56);
      *(_DWORD *)(v10 + v12 + 56) = 0;
      *(_QWORD *)v15 = 0LL;
      *(_WORD *)(v10 + v12 + 48) = 0;
      *(_WORD *)(v15 - 48LL * (v24 & 0x7F) - 8) |= 1 << (v24 & 0x7F);
      if ( v17 )
      {
LABEL_30:
        v25 = KeGetCurrentPrcb();
        v26 = (signed __int32 *)v25->SchedulerAssist;
        if ( v26 )
        {
          _m_prefetchw(v26);
          v34 = *v26;
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(v26, v34 & 0xFFDFFFFF, v34);
          }
          while ( v35 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v25);
          }
        }
        _enable();
        goto LABEL_37;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_37:
      if ( (_DWORD)v6 )
      {
        AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v15 - 48LL * (*(_BYTE *)(v15 + 36) & 0x7F) - 16), v3, v6);
      }
    }
    else
    {
      v27 = KeGetCurrentThread();
      _disable();
      AutoBoostThreadState = v27->AutoBoostThreadState;
      for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
      {
        v30 = 88LL * i;
        v31 = (LegacyAutoBoost *)&AutoBoostThreadState[v30 + 16];
        if ( (*(_QWORD *)v31 & 0x7FFFFFFFFFFFFFFCLL) == (v3 & 0x7FFFFFFFFFFFFFFCLL)
          && AutoBoostThreadState[v30 + 26]
          && (*(_QWORD *)v31 & 1) == 0 )
        {
          AutoBoostThreadState[v30 + 26] = 0;
          if ( v31 )
          {
            LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
              v31,
              (struct _KLOCK_ENTRY *)v27,
              (struct _KTHREAD *)v3,
              (void *)1,
              0,
              v40);
            goto LABEL_39;
          }
          break;
        }
      }
      if ( (*((_DWORD *)&v27->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)v27, v3, 0LL, 0LL);
      }
      v36 = KeGetCurrentPrcb();
      v37 = (signed __int32 *)v36->SchedulerAssist;
      if ( v37 )
      {
        _m_prefetchw(v37);
        v38 = *v37;
        do
        {
          v39 = v38;
          v38 = _InterlockedCompareExchange(v37, v38 & 0xFFDFFFFF, v38);
        }
        while ( v39 != v38 );
        if ( (v38 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v36);
        }
      }
      _enable();
    }
LABEL_39:
    if ( *(_BYTE *)(a1 + 22) )
    {
      ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)a1, 'ULbO');
      *(_BYTE *)(a1 + 22) = 0;
    }
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 21) = 0;
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}

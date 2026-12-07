/*
 * XREFs of KiAbProcessPreContextSwitch
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDirectSwitchThread
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 *     KiSwapThread
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     ?KiAbpThreadAreAllEntriesFree@AutoBoost@@YAKPEAU_KTHREAD@@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbThreadAreAllEntriesFree@LegacyAutoBoost@@YAKPEAU_KTHREAD@@@Z
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiReadyDeferredReadyList
 */

unsigned __int64 __fastcall KiAbProcessPreContextSwitch(struct _KLOCK_ENTRY *a1, struct _KTHREAD *a2)
{
  unsigned __int64 result; // rax
  char v3; // r12
  struct _KTHREAD *AllFields; // r10
  struct _LIST_ENTRY *Flink; // rsi
  __int64 v7; // r15
  int Blink_low; // ecx
  unsigned int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rdi
  _KLOCK_ENTRY_BOOST_BITMAP v12; // r9
  __int64 v13; // r8
  __int64 v14; // r8
  struct _KPRCB *v15; // rdi
  struct AutoBoost::_AB_BOOST_CONTEXT *v16; // r9
  __int64 i; // rbx
  _QWORD *v18; // rbx
  _KLOCK_ENTRY_LOCK_STATE v19; // rsi
  __int64 v20; // r15
  unsigned int v21; // ecx
  unsigned int v22; // ebx
  __int64 v23; // r14
  __int64 v24; // rdi
  struct _KPRCB *CurrentPrcb; // rsi
  _QWORD *v26; // rax
  _QWORD *v27; // rbx
  __int64 v28; // r8
  struct _LIST_ENTRY *v29; // rdx
  char v30; // al
  __int64 v31; // rdi
  struct _LIST_ENTRY *Blink; // r8
  char v33; // r8
  char v34; // al
  __int64 v35; // r9
  char v36; // r8
  LegacyAutoBoost *v37; // r10
  struct AutoBoost::_AB_THREAD_ENTRY *v38; // rdx
  AutoBoost *v39; // rcx
  signed __int32 v40[8]; // [rsp+0h] [rbp-80h] BYREF
  union _KLOCK_ENTRY_BOOST_BITMAP *v41; // [rsp+28h] [rbp-58h]
  struct _LIST_ENTRY *v42; // [rsp+30h] [rbp-50h]
  __int64 v43; // [rsp+38h] [rbp-48h]
  LegacyAutoBoost *v44; // [rsp+40h] [rbp-40h]
  struct _KTHREAD *v45; // [rsp+48h] [rbp-38h]
  __int64 v46; // [rsp+50h] [rbp-30h] BYREF
  __int128 v47; // [rsp+58h] [rbp-28h] BYREF
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // [rsp+68h] [rbp-18h]
  int v49; // [rsp+70h] [rbp-10h]
  int v50; // [rsp+74h] [rbp-Ch]
  char v51; // [rsp+C8h] [rbp+48h]
  char v52; // [rsp+C8h] [rbp+48h]
  _QWORD *v53; // [rsp+D0h] [rbp+50h] BYREF
  _QWORD *v54; // [rsp+D8h] [rbp+58h] BYREF

  result = KiAbpGlobalState;
  v3 = 0;
  v54 = 0LL;
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    v19.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a1[13].LockState;
    if ( v19.0 )
    {
      v20 = *(_QWORD *)&a1[9].EntryFlags;
      if ( v20 )
      {
        v21 = *(unsigned __int16 *)(*(_QWORD *)&v19.0 + 8LL);
        v22 = 0;
        for ( LODWORD(v53) = v21; v22 < *(unsigned __int8 *)(*(_QWORD *)&v19.0 + 12LL); ++v22 )
        {
          v23 = 8LL * v22;
          v24 = *(_QWORD *)(v23 + v20);
          v43 = v24;
          if ( v24 && (v24 & 2) == 0 )
          {
            v35 = 88LL * v22;
            v45 = (struct _KTHREAD *)v35;
            if ( HIBYTE(v24) >> 7 != 1 )
            {
              v36 = v24 & 1;
              v52 = v24 & 1;
LABEL_53:
              v37 = (LegacyAutoBoost *)(v35 + *(_QWORD *)&v19.0 + 16LL);
              a2 = (struct _KTHREAD *)(v24 & 0x7FFFFFFFFFFFFFFCLL);
              v44 = v37;
              v46 = v24 & 0x7FFFFFFFFFFFFFFCLL;
              if ( *(_QWORD *)v37 )
              {
                _disable();
                LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
                  v37,
                  a1,
                  (struct _KTHREAD *)(v24 & 0x7FFFFFFFFFFFFFFCLL),
                  0LL,
                  0,
                  v41);
                a2 = (struct _KTHREAD *)v46;
                v21 = (unsigned int)v53 | (1 << v22);
                v36 = v52;
                v35 = (__int64)v45;
                v37 = v44;
                LODWORD(v53) = v21;
              }
              if ( a2 )
              {
                v21 &= ~(1 << v22);
                *(_QWORD *)v37 = v24 & 0x7FFFFFFFFFFFFFFCLL;
                LODWORD(v53) = v21;
                if ( v36 )
                {
                  *(_BYTE *)(v35 + *(_QWORD *)&v19.0 + 25) = 1;
                }
                HIBYTE(v43) = HIBYTE(v24) | 0x80;
                *(_QWORD *)(v23 + v20) = v43;
              }
              continue;
            }
            if ( !*(_BYTE *)(v35 + *(_QWORD *)&v19.0 + 25) )
            {
              v36 = v24 & 1;
              v52 = v24 & 1;
              if ( (v24 & 1) != 0 )
              {
                goto LABEL_53;
              }
            }
          }
        }
        *(_WORD *)(*(_QWORD *)&v19.0 + 8LL) = v21;
      }
    }
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      result = AutoBoost::KiAbpThreadAreAllEntriesFree((AutoBoost *)a1, a2);
    }
    else
    {
      result = LegacyAutoBoost::KiAbThreadAreAllEntriesFree((LegacyAutoBoost *)a1, a2);
    }
    if ( !(_DWORD)result )
    {
      v54 = 0LL;
      CurrentPrcb = KeGetCurrentPrcb();
      v53 = 0LL;
      LegacyAutoBoost::KiAbProcessThreadLocks(
        (AutoBoost *)a1,
        (struct _KTHREAD *)7,
        (struct LegacyAutoBoost::_AB_PRIORITY *)&v54,
        (struct _KTHREAD *)&v53,
        &CurrentPrcb->AbSelfIoBoostsList);
      v26 = v53;
      while ( v26 )
      {
        v27 = v26;
        if ( v26 )
        {
          v26 = (_QWORD *)*v26;
          v53 = v26;
        }
        *v27 = 1LL;
        _InterlockedOr(v40, 0);
        if ( *((_BYTE *)v27 - 16) )
        {
          LegacyAutoBoost::KiAbProcessThreadLocks(
            (AutoBoost *)(v27 - 101),
            (struct _KTHREAD *)4,
            (struct LegacyAutoBoost::_AB_PRIORITY *)&v54,
            (struct _KTHREAD *)&v53,
            &CurrentPrcb->AbSelfIoBoostsList);
          v26 = v53;
        }
        _InterlockedDecrement16((volatile signed __int16 *)v27 + 30);
      }
      return KiReadyDeferredReadyList(CurrentPrcb, &v54);
    }
    return result;
  }
  AllFields = (struct _KTHREAD *)a1[12].BoostBitmap.AllFields;
  v46 = 0LL;
  v45 = AllFields;
  Flink = AllFields->Header.WaitListHead.Flink;
  if ( !Flink )
  {
    goto LABEL_9;
  }
  v7 = *(_QWORD *)&a1[9].EntryFlags;
  if ( !v7 )
  {
    goto LABEL_9;
  }
  Blink_low = LOWORD(Flink->Blink);
  v9 = 0;
  LODWORD(v53) = Blink_low;
  if ( !BYTE6(Flink->Blink) )
  {
    goto LABEL_8;
  }
  do
  {
    v10 = 8LL * v9;
    v11 = *(_QWORD *)(v10 + v7);
    v43 = v11;
    if ( v11 && (v11 & 2) == 0 )
    {
      v28 = 3LL * v9;
      v44 = (LegacyAutoBoost *)(v28 * 16);
      v29 = &Flink[v28];
      v42 = &Flink[v28];
      if ( v11 < 0 )
      {
        if ( (BYTE1(v29[3].Flink) & 4) != 0 )
        {
          goto LABEL_6;
        }
        v51 = v11 & 1;
        if ( (v11 & 1) == 0 )
        {
          goto LABEL_6;
        }
      }
      else
      {
        v42 = &Flink[v28];
        v51 = v11 & 1;
      }
      v30 = (char)v29[3].Flink;
      v31 = v11 & 0x7FFFFFFFFFFFFFFCLL;
      if ( (v30 & 1) != 0 )
      {
        if ( (v30 & 2) != 0 )
        {
          v47 = 0LL;
          AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)&Flink[v28 + 1], (struct AutoBoost::_AB_THREAD_ENTRY *)v29);
          AutoBoost::KiAbpEntryUnlink(v39, v38);
          _InterlockedAnd8((volatile signed __int8 *)&Flink[3].Flink + (_QWORD)v44 + 3, 0xFEu);
          Blink_low = (int)v53;
          v29 = v42;
        }
        LOBYTE(v29[3].Flink) &= ~1u;
        Blink = v29[3].Blink;
        LODWORD(v53) = Blink_low | (1 << v9);
        LODWORD(v29[3].Blink) = 0;
        v29[1].Flink = 0LL;
        AutoBoost::KiAbpUnboostThread(a1, v31, Blink);
        Blink_low = (int)v53;
        v29 = v42;
      }
      if ( v31 )
      {
        v29[1].Flink = (struct _LIST_ENTRY *)v31;
        LOBYTE(v29[3].Flink) |= 1u;
        v33 = BYTE1(v29[3].Flink);
        BYTE1(v29[3].Flink) = v33 & 0xF7;
        if ( v51 )
        {
          v34 = v33 & 0xF3 | 4;
        }
        else
        {
          v34 = v33 & 0xF3;
        }
        Blink_low &= ~(1 << v9);
        BYTE1(v29[3].Flink) = v34;
        HIBYTE(v43) |= 0x80u;
        *(_QWORD *)(v10 + v7) = v43;
        LODWORD(v53) = Blink_low;
      }
    }
LABEL_6:
    result = BYTE6(Flink->Blink);
    ++v9;
  }
  while ( v9 < (unsigned int)result );
  AllFields = v45;
LABEL_8:
  LOWORD(Flink->Blink) = Blink_low;
LABEL_9:
  v12.AllFields = (unsigned __int64)a1[12].BoostBitmap;
  v13 = *(_QWORD *)v12.AllFields;
  if ( *(_QWORD *)v12.AllFields
    && (result = *(unsigned __int16 *)(v13 + 8),
        (unsigned __int16)(1LL << *(_BYTE *)(v13 + 14)) - 1 != ((unsigned __int16)result | *(_WORD *)(v13 + 10)))
    || (v14 = *(_QWORD *)(v12.AllFields + 8)) != 0
    && (result = *(unsigned __int16 *)(v14 + 8),
        (unsigned __int16)(1LL << *(_BYTE *)(v14 + 14)) - 1 != ((unsigned __int16)result | *(_WORD *)(v14 + 10))) )
  {
    v15 = KeGetCurrentPrcb();
    *(_QWORD *)&v47 = &v54;
    v50 = 0;
    *((_QWORD *)&v47 + 1) = &v46;
    p_AbSelfIoBoostsList = &v15->AbSelfIoBoostsList;
    v49 = 7;
    AutoBoost::KiAbpProcessThreadState(
      (AutoBoost *)a1,
      AllFields,
      (struct AutoBoost::_AB_THREAD_STATE *)&v47,
      (struct AutoBoost::_AB_BOOST_CONTEXT *)v12.AllFields);
    v49 = 4;
    for ( i = v46; v46; i = v46 )
    {
      v46 = *(_QWORD *)i;
      *(_QWORD *)i = 1LL;
      _InterlockedOr(v40, 0);
      if ( *(_BYTE *)(i - 16) )
      {
        AutoBoost::KiAbpProcessThreadState(
          (AutoBoost *)(i - 808),
          *(struct _KTHREAD **)(i + 328),
          (struct AutoBoost::_AB_THREAD_STATE *)&v47,
          v16);
      }
      _InterlockedDecrement16((volatile signed __int16 *)(i + 60));
    }
    if ( v54 )
    {
      v54 = (_QWORD *)*v54;
      do
      {
        KiDeferredReadySingleThread(v15);
        v18 = v54;
        ++v3;
        if ( v54 )
        {
          v54 = (_QWORD *)*v54;
        }
        if ( (v3 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&v15->DeferredDispatchInterrupts);
        }
      }
      while ( v18 );
    }
    return KiFlushSoftwareInterruptBatch((char *)&v15->DeferredDispatchInterrupts);
  }
  return result;
}

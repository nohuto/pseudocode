/*
 * XREFs of ExpReleaseFastResourceExclusive
 * Callers:
 *     ExReleaseFastResourceExclusive
 *     ExReleaseFastResourceShared
 * Callees:
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbPostReleaseEx@LegacyAutoBoost@@YAXPEAX0@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExpReleaseFastResourceExclusiveSlow
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExpReleaseFastResourceExclusive(signed __int64 *BugCheckParameter2)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // rbx
  signed __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  volatile signed __int8 *v11; // rsi
  __int64 v12; // rax
  signed __int64 *v13; // rcx
  unsigned __int8 CurrentIrql; // bp
  int v15; // r15d
  struct _KPRCB *v16; // rcx
  unsigned __int32 *v17; // r8
  struct AutoBoost::_AB_THREAD_ENTRY *v18; // rdx
  AutoBoost *v19; // rcx
  char v20; // cl
  __int64 v21; // rbx
  struct _KPRCB *v22; // rcx
  signed __int32 *v23; // r8
  unsigned __int32 v24; // eax
  unsigned __int32 v25; // ett
  unsigned __int32 v26; // eax
  unsigned __int32 v27; // ett
  signed __int32 v28; // eax
  signed __int32 v29; // ett

  if ( (*((_DWORD *)BugCheckParameter2 + 24))-- == 1 )
  {
    v3 = BugCheckParameter2 + 8;
    v4 = *((unsigned __int8 *)BugCheckParameter2 + 100);
    _disable();
    v5 = BugCheckParameter2[8];
    if ( *(_QWORD **)(v5 + 8) != v3 || (v6 = BugCheckParameter2[9], *(_QWORD **)v6 != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *v3 = 0LL;
    BugCheckParameter2[9] = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v24 = *SchedulerAssist;
      do
      {
        v6 = v24;
        LODWORD(v6) = v24 & 0xFFDFFFFF;
        v25 = v24;
        v24 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v24 & 0xFFDFFFFF, v24);
      }
      while ( v25 != v24 );
      if ( (v24 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    BugCheckParameter2[10] = 0LL;
    *((_BYTE *)BugCheckParameter2 + 100) = 0;
    _m_prefetchw(BugCheckParameter2);
    v9 = *BugCheckParameter2;
    do
    {
      if ( (v9 & 2) != 0 )
      {
        ExpReleaseFastResourceExclusiveSlow(BugCheckParameter2, v4);
        return;
      }
      v10 = v9;
      v9 = _InterlockedCompareExchange64(BugCheckParameter2, 0LL, v9);
    }
    while ( v10 != v9 );
    if ( (_BYTE)v4 )
    {
      v11 = (volatile signed __int8 *)v4;
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        _disable();
        if ( (v4 & 3) == 3 )
        {
          v6 = 48 * (v4 >> 4);
          v12 = *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState + ((v4 >> 2) & 3));
          v11 = (volatile signed __int8 *)(v6 + v12 + 16);
          v13 = (*(_BYTE *)(v6 + v12 + 48) & 2) != 0
              ? *(signed __int64 **)(*(_QWORD *)v11 + 24LL)
              : *(signed __int64 **)v11;
          if ( v13 != BugCheckParameter2 )
          {
            KeBugCheckEx(0x162u, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v11, 0LL);
          }
        }
        *((_BYTE *)v11 + 33) = v11[33] & 0xFC | 1;
        if ( (v11[32] & 2) != 0 )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v6) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
          }
          v16 = KeGetCurrentPrcb();
          v17 = (unsigned __int32 *)v16->SchedulerAssist;
          if ( v17 )
          {
            _m_prefetchw(v17);
            v26 = *v17;
            do
            {
              v6 = v26;
              LODWORD(v6) = v26 & 0xFFDFFFFF;
              v27 = v26;
              v26 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v26 & 0xFFDFFFFF, v26);
            }
            while ( v27 != v26 );
            if ( (v26 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v16);
            }
          }
          _enable();
          v15 = 0;
          AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)v11, (struct AutoBoost::_AB_THREAD_ENTRY *)v6);
          AutoBoost::KiAbpEntryUnlink(v19, v18);
          _InterlockedAnd8(v11 + 35, 0xFEu);
        }
        else
        {
          CurrentIrql = -1;
          v15 = 1;
        }
        v20 = *((_BYTE *)v11 + 36);
        v21 = *((_QWORD *)v11 + 5);
        *((_DWORD *)v11 + 10) = 0;
        *(_QWORD *)v11 = 0LL;
        *((_WORD *)v11 + 16) = 0;
        *(_WORD *)&v11[-48 * (v20 & 0x7F) - 8] |= 1 << (v20 & 0x7F);
        if ( v15 )
        {
          v22 = KeGetCurrentPrcb();
          v23 = (signed __int32 *)v22->SchedulerAssist;
          if ( v23 )
          {
            _m_prefetchw(v23);
            v28 = *v23;
            do
            {
              v29 = v28;
              v28 = _InterlockedCompareExchange(v23, v28 & 0xFFDFFFFF, v28);
            }
            while ( v29 != v28 );
            if ( (v28 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v22);
            }
          }
          _enable();
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        if ( (_DWORD)v21 )
        {
          AutoBoost::KiAbpUnboostThread(*(_QWORD *)&v11[-48 * (v11[36] & 0x7F) - 16], BugCheckParameter2, v21);
        }
      }
      else
      {
        LegacyAutoBoost::KiAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (_QWORD *)v4, SchedulerAssist);
      }
    }
  }
}

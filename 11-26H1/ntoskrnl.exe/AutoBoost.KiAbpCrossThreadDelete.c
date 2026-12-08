/*
 * XREFs of ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 * Callers:
 *     KeDeleteMutant
 * Callees:
 *     ?KiAbpEntryGetResourceSafe@AutoBoost@@YAPEAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpPerformPendingReleases@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ?KiAbpThreadAreAllEntriesFree@AutoBoost@@YAKPEAU_KTHREAD@@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeYieldProcessorEx
 *     KiExitDispatcher
 *     KiInsertQueueApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThreadForApc
 */

void __fastcall AutoBoost::KiAbpCrossThreadDelete(AutoBoost *this, void *a2, struct _KTHREAD *a3)
{
  struct AutoBoost::_AB_THREAD_ENTRY *v4; // rdx
  unsigned __int8 CurrentIrql; // bp
  __int64 *v6; // rax
  __int64 v7; // rbx
  unsigned int i; // r8d
  __int64 v10; // r9
  __int64 v11; // rsi
  signed __int8 j; // al
  _QWORD *ResourceSafe; // rax
  _QWORD *v14; // r11
  int v15; // r15d
  struct _KPRCB *CurrentPrcb; // r14
  volatile unsigned __int8 *v17; // rdx
  AutoBoost *v18; // rcx
  int v19; // r8d
  __int64 v20; // rdx
  struct _SINGLE_LIST_ENTRY *v21; // r9
  struct _KTHREAD *v22; // rdx
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+A0h] [rbp+18h] BYREF

  if ( !AutoBoost::KiAbpThreadAreAllEntriesFree((AutoBoost *)a2, (struct _KTHREAD *)a2) )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v4);
    }
    v6 = (__int64 *)*((_QWORD *)a2 + 142);
    v23.Value = 0;
    v7 = *v6;
    for ( i = (unsigned __int16)(*(_WORD *)(*v6 + 8) | *(_WORD *)(*v6 + 10)) ^ (unsigned __int16)((1LL << *(_BYTE *)(*v6 + 14))
                                                                                                - 1);
          _BitScanReverse((unsigned int *)&v10, i);
          i &= ~(1 << v10) )
    {
      v11 = 48 * v10;
      if ( (*(_BYTE *)(v7 + 48 * v10 + 49) & 2) != 0 )
      {
        _m_prefetchw((const void *)(v11 + v7 + 51));
        for ( j = _InterlockedOr8((volatile signed __int8 *)(v11 + v7 + 51), 1u);
              (j & 1) != 0;
              j = _InterlockedOr8((volatile signed __int8 *)(v11 + v7 + 51), 1u) )
        {
          while ( (*(_BYTE *)(v11 + v7 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v11 + v7 + 51));
        }
        ResourceSafe = AutoBoost::KiAbpEntryGetResourceSafe((AutoBoost *)(v7 + 16 + v11), v4);
        if ( ResourceSafe == v14 )
        {
          *(_DWORD *)(v11 + v7 + 56) = 0;
          LOBYTE(v4) = 32;
          v15 = 0;
          CurrentPrcb = 0LL;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v11 + v7 + 49), (volatile unsigned __int8 *)v4, 1);
          LOBYTE(v17) = 1;
          AutoBoost::KiAbpSetEntryValue(v18, v17, v19);
          _InterlockedAnd8((volatile signed __int8 *)(v11 + v7 + 51), 0xFEu);
          AutoBoost::KiAbpUnboostThread((volatile signed __int32 *)a2, v20, (__int64)v21, v21);
          _InterlockedOr16((volatile signed __int16 *)(v7 + 12), 1 << (*(_BYTE *)(v11 + v7 + 52) & 0x7F));
          _InterlockedOr((volatile signed __int32 *)a2 + 128, 4u);
          v23.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)a2 + 16, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v23);
            }
            while ( *((_QWORD *)a2 + 8) );
          }
          if ( (*((_DWORD *)a2 + 29) & 0x4000) != 0 )
          {
            if ( !*((_BYTE *)a2 + 730) )
            {
              *((_BYTE *)a2 + 730) = 1;
              CurrentPrcb = KeGetCurrentPrcb();
              KiInsertQueueApc((__int64)a2 + 648);
              KiSignalThreadForApc(CurrentPrcb, (__int64)a2 + 648, CurrentIrql, 0);
              v15 = 1;
            }
          }
          else if ( *((_BYTE *)a2 + 388) == 4 && !*((_WORD *)a2 + 57) )
          {
            *((_QWORD *)a2 + 8) = 0LL;
            AutoBoost::KiAbpPerformPendingReleases((AutoBoost *)a2, v22);
            break;
          }
          *((_QWORD *)a2 + 8) = 0LL;
          if ( v15 )
          {
            KiExitDispatcher(CurrentPrcb, 0LL, 0, 0, CurrentIrql);
            return;
          }
          break;
        }
        _InterlockedAnd8((volatile signed __int8 *)(v11 + v7 + 51), 0xFEu);
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}

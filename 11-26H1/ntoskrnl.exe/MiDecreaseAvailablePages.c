/*
 * XREFs of MiDecreaseAvailablePages
 * Callers:
 *     MiInsertFreeZeroPage
 *     MiReleasePageListSynchronization
 *     MiReplaceTransitionPageInList
 *     MiReplenishPageSlist
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlinkPagesUpdateCounts
 *     MiUnlinkStandbyPage
 * Callees:
 *     KeSetEvent
 *     MiObtainFreePages
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiUpdateAvailableEventsAtDpc
 */

__int64 __fastcall MiDecreaseAvailablePages(__int64 a1, __int64 a2, unsigned __int64 a3, __int16 a4)
{
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned int v9; // ebp
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int v14; // edx

  if ( a2 == 1 )
  {
    v7 = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 22464));
    if ( v7 == *(_QWORD *)(a1 + 17024) || v7 == *(_QWORD *)(a1 + 17032) )
    {
      MiUpdateAvailableEventsAtDpc(a1);
    }
    v8 = v7 + 1;
  }
  else
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 22464), -a2);
    v11 = *(_QWORD *)(a1 + 17032);
    v7 = v8 - a2;
    if ( v8 - a2 <= v11 && v8 > v11 || (v12 = *(_QWORD *)(a1 + 17024), v7 <= v12) && v8 > v12 )
    {
      MiUpdateAvailableEventsAtDpc(a1);
    }
  }
  v9 = 1;
  if ( v7 <= 0x420 )
  {
    if ( !*(_BYTE *)(a1 + 21256) )
    {
      MiObtainFreePages(a1);
    }
    if ( v7 < 0x32 && v8 >= 0x32 )
    {
      MiSlabDemotionLowMemoryConditionUpdate(a1, 1);
      if ( *(_DWORD *)(a1 + 1316) != -1 )
      {
        KeSetEvent((PRKEVENT)(a1 + 1168), 0, 0);
      }
    }
  }
  if ( a3 == -1LL )
  {
    if ( v7 < 0x31 && (a4 & 0x200) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) != 8 )
      {
        v14 = *(_DWORD *)(a1 + 4);
        if ( v7 < 0x20 && (v14 & 4) != 0 )
        {
          return 0;
        }
        if ( ((*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0 || v7 < 0x21) && (v14 & 0x10) == 0 )
        {
          return 0;
        }
      }
    }
  }
  else
  {
    return v7 >= a3;
  }
  return v9;
}

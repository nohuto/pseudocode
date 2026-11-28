/*
 * XREFs of HidpPolledReadComplete @ 0x180009BD0
 * Callers:
 *     HidpPolledReadComplete_TimerDriven @ 0x180009680 (HidpPolledReadComplete_TimerDriven.c)
 * Callees:
 *     CheckReportPowerEvent @ 0x180003CC0 (CheckReportPowerEvent.c)
 *     CompleteQueuedIrpsForPolled @ 0x180009D3C (CompleteQueuedIrpsForPolled.c)
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x18000A040 (GetReportIdentifier.c)
 *     GetCollectionDesc @ 0x18000A1E0 (GetCollectionDesc.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpPolledReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 ReportIdentifier; // rax
  unsigned int v6; // r12d
  __int64 HidclassCollection; // rbp
  __int64 CollectionDesc; // rax
  __int64 v9; // rcx
  size_t v10; // r15
  KIRQL v11; // bl

  v4 = *(_QWORD *)(a3 + 64) + 32LL;
  if ( !**(_BYTE **)(*(_QWORD *)(a3 + 64) + 208LL) )
  {
    *(_BYTE *)--*(_QWORD *)(a2 + 112) = 0;
    if ( *(int *)(a2 + 48) >= 0 )
      ++*(_QWORD *)(a2 + 56);
  }
  ReportIdentifier = GetReportIdentifier(v4, **(unsigned __int8 **)(a2 + 112));
  if ( ReportIdentifier )
  {
    v6 = *(unsigned __int8 *)(ReportIdentifier + 1);
    HidclassCollection = GetHidclassCollection(v4, *(unsigned __int8 *)(ReportIdentifier + 1));
    CollectionDesc = GetCollectionDesc(v4, v6);
    if ( HidclassCollection )
    {
      if ( CollectionDesc )
      {
        v10 = *(unsigned int *)(a2 + 56);
        if ( *(int *)(a2 + 48) >= 0 )
        {
          CheckReportPowerEvent(v9, (_QWORD *)HidclassCollection, *(CHAR **)(a2 + 112), v10);
          if ( *(_DWORD *)(HidclassCollection + 336) )
          {
            *(_BYTE *)(HidclassCollection + 252) = 1;
          }
          else
          {
            v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 232));
            memmove(*(void **)(HidclassCollection + 240), *(const void **)(a2 + 112), v10);
            *(_DWORD *)(HidclassCollection + 248) = v10;
            *(_BYTE *)(HidclassCollection + 252) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)(HidclassCollection + 232), v11);
          }
        }
        CompleteQueuedIrpsForPolled(v4, v6, *(_QWORD *)(a2 + 112), (unsigned int)v10, *(_DWORD *)(a2 + 48));
      }
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 112), 0);
  IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}

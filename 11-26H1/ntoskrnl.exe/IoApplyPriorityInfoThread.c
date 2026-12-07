/*
 * XREFs of IoApplyPriorityInfoThread
 * Callers:
 *     <none>
 * Callees:
 *     ?KeAbProcessBaseIoPriorityChangeInternal@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     ?KiAbpProcessBaseIoPriorityChangeInternal@AutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     EtwTracePriority
 *     KeSetActualBasePriorityThread
 */

NTSTATUS __stdcall IoApplyPriorityInfoThread(
        PIO_PRIORITY_INFO InputPriorityInfo,
        PIO_PRIORITY_INFO OutputPriorityInfo,
        PETHREAD Thread)
{
  struct _SINGLE_LIST_ENTRY *v3; // r9
  _IO_PRIORITY_HINT IoPriority; // esi
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebp
  signed __int32 v10; // edi
  int v11; // ebp
  int v12; // edi
  __int64 v13; // rdx
  unsigned int PagePriority; // r9d
  unsigned int BasePriority; // esi
  signed __int32 v16; // eax
  unsigned __int32 v17; // edi
  int v18; // edi
  unsigned int ThreadPriority; // edx

  if ( InputPriorityInfo->ThreadPriority == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  IoPriority = InputPriorityInfo->IoPriority;
  v8 = *((_DWORD *)&Thread[1].SwapListEntry + 2);
  do
  {
    v9 = v8;
    v10 = v8;
    v8 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&Thread[1].SwapListEntry + 2,
           (IoPriority << 9) | v8 & 0xFFFFF1FF,
           v8);
  }
  while ( v8 != v10 );
  v11 = (v9 >> 9) & 7;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
  {
    EtwTracePriority((__int64)Thread, 0x534u, v11, IoPriority, 0LL);
  }
  if ( IoPriority != v11 )
  {
    v12 = v10 & 0xC00;
    v13 = 1LL;
    if ( (KiAbpGlobalState & 1) == 0 )
    {
      if ( IoPriority < IoPriorityNormal )
      {
        if ( !v12 )
        {
          goto LABEL_11;
        }
        v13 = 0LL;
      }
      else if ( v12 )
      {
        goto LABEL_11;
      }
      LegacyAutoBoost::KeAbProcessBaseIoPriorityChangeInternal(
        (LegacyAutoBoost *)Thread,
        (struct _KTHREAD *)v13,
        (__int64)Thread,
        v3);
      goto LABEL_11;
    }
    if ( IoPriority < IoPriorityNormal )
    {
      if ( !v12 )
      {
        goto LABEL_11;
      }
      v13 = 0LL;
      goto LABEL_10;
    }
    if ( !v12 )
    {
LABEL_10:
      AutoBoost::KiAbpProcessBaseIoPriorityChangeInternal(
        (AutoBoost *)Thread,
        (struct _KTHREAD *)v13,
        (__int64)Thread,
        v3);
    }
  }
LABEL_11:
  PagePriority = InputPriorityInfo->PagePriority;
  BasePriority = -1;
  if ( PagePriority == -1 )
  {
    v18 = -1;
  }
  else
  {
    v16 = *((_DWORD *)&Thread[1].SwapListEntry + 2);
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&Thread[1].SwapListEntry + 2,
              (PagePriority << 12) | v16 & 0xFFFF8FFF,
              v16);
    }
    while ( v16 != v17 );
    v18 = (v17 >> 12) & 7;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
    {
      EtwTracePriority((__int64)Thread, 0x533u, v18, PagePriority, 0LL);
    }
  }
  ThreadPriority = InputPriorityInfo->ThreadPriority;
  if ( ThreadPriority != -1 )
  {
    BasePriority = Thread->BasePriority;
    KeSetActualBasePriorityThread((ULONG_PTR)Thread, ThreadPriority);
  }
  if ( OutputPriorityInfo )
  {
    OutputPriorityInfo->Size = 16;
    OutputPriorityInfo->ThreadPriority = BasePriority;
    OutputPriorityInfo->PagePriority = v18;
    OutputPriorityInfo->IoPriority = v11;
  }
  return 0;
}

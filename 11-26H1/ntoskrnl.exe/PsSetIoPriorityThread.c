/*
 * XREFs of PsSetIoPriorityThread
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CmpSetIoPriorityThread
 *     IoSetIoPriorityHintIntoThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 * Callees:
 *     ?KeAbProcessBaseIoPriorityChangeInternal@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     ?KiAbpProcessBaseIoPriorityChangeInternal@AutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     EtwTracePriority
 */

__int64 __fastcall PsSetIoPriorityThread(LegacyAutoBoost *this, int a2, __int64 a3, struct _SINGLE_LIST_ENTRY *a4)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  __int16 v8; // di
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // edi
  __int64 v12; // rdx

  v6 = *((_DWORD *)this + 360);
  do
  {
    v7 = v6;
    v8 = v6;
    v9 = (a2 << 9) | v6 & 0xFFFFF1FF;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 360, v9, v6);
  }
  while ( v6 != v7 );
  v10 = (v7 >> 9) & 7;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
  {
    EtwTracePriority((__int64)this, 0x534u, v10, a2, 0LL);
  }
  if ( a2 != v10 )
  {
    v11 = v8 & 0xC00;
    v12 = 1LL;
    if ( (KiAbpGlobalState & 1) == 0 )
    {
      if ( a2 < 2 )
      {
        if ( !v11 )
        {
          return v10;
        }
        v12 = 0LL;
      }
      else if ( v11 )
      {
        return v10;
      }
      LegacyAutoBoost::KeAbProcessBaseIoPriorityChangeInternal(this, (struct _KTHREAD *)v12, v9, a4);
      return v10;
    }
    if ( a2 < 2 )
    {
      if ( !v11 )
      {
        return v10;
      }
      v12 = 0LL;
      goto LABEL_9;
    }
    if ( !v11 )
    {
LABEL_9:
      AutoBoost::KiAbpProcessBaseIoPriorityChangeInternal(this, (struct _KTHREAD *)v12, v9, a4);
    }
  }
  return v10;
}

/*
 * XREFs of KeAbProcessBaseIoPriorityChange
 * Callers:
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     ?KeAbProcessBaseIoPriorityChangeInternal@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     ?KiAbpProcessBaseIoPriorityChangeInternal@AutoBoost@@YAXPEAU_KTHREAD@@K@Z
 */

void __fastcall KeAbProcessBaseIoPriorityChange(LegacyAutoBoost *a1, unsigned int a2, __int64 a3)
{
  struct _SINGLE_LIST_ENTRY *v3; // r9
  __int64 v4; // rdx

  v3 = (struct _SINGLE_LIST_ENTRY *)a2;
  v4 = 1LL;
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    if ( (int)a3 < 2 )
    {
      if ( (int)v3 < 2 )
      {
        return;
      }
      v4 = 0LL;
    }
    else if ( (int)v3 >= 2 )
    {
      return;
    }
    LegacyAutoBoost::KeAbProcessBaseIoPriorityChangeInternal(a1, (struct _KTHREAD *)v4, a3, v3);
    return;
  }
  if ( (int)a3 >= 2 )
  {
    if ( (int)v3 >= 2 )
    {
      return;
    }
    goto LABEL_4;
  }
  if ( (int)v3 >= 2 )
  {
    v4 = 0LL;
LABEL_4:
    AutoBoost::KiAbpProcessBaseIoPriorityChangeInternal(a1, (struct _KTHREAD *)v4, a3, v3);
  }
}

/*
 * XREFs of KiActivateScb
 * Callers:
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeYieldExecution
 *     KiAddThreadToScbQueue
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     <none>
 */

__int16 __fastcall KiActivateScb(struct _KPRCB *a1, struct _KSCB *a2)
{
  _LIST_ENTRY *p_ActiveScbList; // rcx
  struct _LIST_ENTRY *Blink; // r8
  __int16 result; // ax

  p_ActiveScbList = &a1->ActiveScbList;
  while ( a2 && (a2->PrcbLockFlags & 0x200) == 0 )
  {
    Blink = p_ActiveScbList->Blink;
    if ( Blink->Flink != p_ActiveScbList )
    {
      __fastfail(3u);
    }
    a2->PerProcessorActiveList.Blink = Blink;
    a2->PerProcessorActiveList.Flink = p_ActiveScbList;
    Blink->Flink = &a2->PerProcessorActiveList;
    p_ActiveScbList->Blink = &a2->PerProcessorActiveList;
    p_ActiveScbList = &a2->PerProcessorActiveList;
    result = a2->PrcbLockFlags & 0xF1FF | 0x200;
    a2->PrcbLockFlags = result;
    a2 = a2->Parent;
    if ( !a2 )
    {
      break;
    }
    ++a2->ActiveChildScbs;
  }
  return result;
}

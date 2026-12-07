/*
 * XREFs of SeClearLearningModeObjectInformation
 * Callers:
 *     AlpcpCreateClientPort
 *     ObOpenObjectByNameEx
 *     ObpLookupObjectName
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     RtlpAllowsLowBoxAccess
 * Callees:
 *     RtlFreeAnsiString
 */

void SeClearLearningModeObjectInformation()
{
  struct _KTHREAD *CurrentThread; // rcx
  int v1; // eax
  struct _LIST_ENTRY *Blink; // rdx

  CurrentThread = KeGetCurrentThread();
  if ( KeGetCurrentIrql() )
  {
    v1 = 2;
  }
  else
  {
    v1 = KeGetCurrentThread()->ApcState.InProgressFlags & 1;
  }
  Blink = CurrentThread[1].WaitBlock[1].WaitListEntry.Blink;
  if ( Blink )
  {
    if ( LODWORD(Blink->Blink) == v1 )
    {
      CurrentThread[1].WaitBlock[1].WaitListEntry.Blink = Blink->Flink;
      if ( Blink[2].Flink )
      {
        if ( Blink[3].Flink )
        {
          RtlFreeAnsiString((PUNICODE_STRING)&Blink[2].Blink);
        }
      }
    }
  }
}

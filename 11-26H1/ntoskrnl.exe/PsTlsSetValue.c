/*
 * XREFs of PsTlsSetValue
 * Callers:
 *     <none>
 * Callees:
 *     KeLeaveGuardedRegion
 *     RtlpFlsSetValue
 */

__int64 __fastcall PsTlsSetValue(__int64 a1, struct _KLOCK_ENTRIES *a2)
{
  PVOID *p_UserAffinityPrimaryGroup; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // ebx

  p_UserAffinityPrimaryGroup = (PVOID *)&KeGetCurrentThread()[1].UserAffinityPrimaryGroup;
  if ( (*(_DWORD *)p_UserAffinityPrimaryGroup & 3) != 0 )
  {
    return (unsigned int)-1073741749;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v5 = RtlpFlsSetValue(a1, p_UserAffinityPrimaryGroup, a1, a2);
    KeLeaveGuardedRegion();
  }
  return v5;
}

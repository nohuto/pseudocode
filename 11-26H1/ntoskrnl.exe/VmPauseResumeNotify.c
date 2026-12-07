/*
 * XREFs of VmPauseResumeNotify
 * Callers:
 *     <none>
 * Callees:
 *     VmpPauseResumeNotify
 */

__int64 __fastcall VmPauseResumeNotify(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r8
  struct _LIST_ENTRY *Blink; // rcx

  v4 = a1;
  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( Blink )
  {
    return VmpPauseResumeNotify((__int64)Blink, v4, v4, a4);
  }
  else
  {
    return 3221225608LL;
  }
}

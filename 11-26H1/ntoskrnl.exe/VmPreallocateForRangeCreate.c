/*
 * XREFs of VmPreallocateForRangeCreate
 * Callers:
 *     <none>
 * Callees:
 *     VmpAllocateMemoryRanges
 *     VmpProcessContextSetup
 */

__int64 __fastcall VmPreallocateForRangeCreate(unsigned __int64 *a1, __int64 a2)
{
  _KPROCESS *Process; // rdi
  struct _LIST_ENTRY *Blink; // rbx
  unsigned __int64 MemoryRanges; // rax
  __int64 result; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  Blink = Process[3].ProcessListEntry.Blink;
  if ( !Blink )
  {
    result = VmpProcessContextSetup(a2);
    if ( (int)result < 0 )
    {
      return result;
    }
    Blink = Process[3].ProcessListEntry.Blink;
  }
  MemoryRanges = (unsigned __int64)VmpAllocateMemoryRanges(1uLL);
  if ( !MemoryRanges )
  {
    return 3221225626LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)&Blink[8]);
  *a1 = (unsigned __int64)Blink ^ MemoryRanges;
  return 0LL;
}

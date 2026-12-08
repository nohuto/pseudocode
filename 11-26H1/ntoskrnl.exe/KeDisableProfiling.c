/*
 * XREFs of KeDisableProfiling
 * Callers:
 *     KeTerminateThread
 *     NtSetInformationThread
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 __fastcall KeDisableProfiling(PETHREAD a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *SparePtr; // rcx
  PVOID v5; // rcx

  result = 3221226242LL;
  SparePtr = a1->WaitBlock[0].SparePtr;
  if ( SparePtr )
  {
    if ( SparePtr[1] == a2 )
    {
      _interlockedbittestandreset(&a1->Header.Lock, 0x11u);
      _interlockedbittestandreset(&a1->Header.Lock, 0x10u);
      v5 = a1->WaitBlock[0].SparePtr;
      a1->WaitBlock[0].SparePtr = 0LL;
      ExFreePoolWithTag(v5, 0);
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}

/*
 * XREFs of HalStopProfileInterrupt
 * Callers:
 *     KiStopProfileTarget
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalStopProfileInterrupt(__int64 a1)
{
  unsigned int Number; // eax
  __int64 v2; // rdx
  __int64 result; // rax

  Number = KeGetPcr()->Prcb.Number;
  if ( (_DWORD)a1
    || (v2 = 2LL * Number, result = *(unsigned int *)(HalpProfileTimeInfo + 16LL * Number), (_DWORD)result)
    && (result = (unsigned int)(result - 1), (*(_DWORD *)(HalpProfileTimeInfo + 8 * v2) = result) == 0) )
  {
    result = guard_dispatch_icall_no_overrides(a1, 0LL);
    _InterlockedDecrement(&dword_140FBD44C);
  }
  return result;
}

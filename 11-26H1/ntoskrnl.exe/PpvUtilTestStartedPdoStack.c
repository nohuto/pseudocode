/*
 * XREFs of PpvUtilTestStartedPdoStack
 * Callers:
 *     PipProcessStartPhase3
 * Callees:
 *     VfMajorTestStartedPdoStack
 */

__int64 __fastcall PpvUtilTestStartedPdoStack(__int64 a1)
{
  __int64 result; // rax

  if ( PpvUtilVerifierEnabled )
  {
    return VfMajorTestStartedPdoStack(a1);
  }
  return result;
}

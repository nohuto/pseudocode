/*
 * XREFs of x86BiosCall
 * Callers:
 *     HalpBiosDisplayReset
 * Callees:
 *     x86BiosExecuteInterruptShadowed
 */

bool __fastcall x86BiosCall(unsigned __int8 a1, __int64 a2)
{
  bool result; // al

  if ( !HalpVideoBiosPresent )
  {
    NT_ASSERT(
      "*** Invalid BIOS Call
    Attempt to make a BIOS call on a non-BIOS system
    This is a BUG in a driver or kernel"
      "
    Perform a stack trace to find the culprit
    The BIOS call will be ignored
    Use gh to continue!!
");
  }
  if ( _InterlockedIncrement(&HalpBiosCallCount) != 1 && !HalpBugcheckInProgress )
  {
    NT_ASSERT(
      "*** Concurrent BIOS calls
    This is a BUG in a driver or kernel
    Perform a stack trace to find the culprit
  "
      "  The BIOS call will be ignored
    Use gh to continue!!
");
  }
  result = (unsigned int)x86BiosExecuteInterruptShadowed(a1, a2) == 1;
  _InterlockedDecrement(&HalpBiosCallCount);
  return result;
}

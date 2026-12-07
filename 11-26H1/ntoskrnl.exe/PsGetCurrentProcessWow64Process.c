/*
 * XREFs of PsGetCurrentProcessWow64Process
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 PsGetCurrentProcessWow64Process()
{
  unsigned __int64 result; // rax

  result = KeGetCurrentThread()->ApcState.Process[1].ReadyTime;
  if ( result )
  {
    return *(_QWORD *)result;
  }
  return result;
}

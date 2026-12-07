/*
 * XREFs of PopPepUpdateIdleState
 * Callers:
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepIdleTimeoutRoutine
 *     PopPepUpdateConstraints
 * Callees:
 *     PopPepGetComponentPreferedIdleState
 *     PopPepTriggerActivity
 */

__int64 __fastcall PopPepUpdateIdleState(__int64 a1, _DWORD *a2, char a3)
{
  __int64 result; // rax
  unsigned int v7; // r9d

  result = PopPepGetComponentPreferedIdleState(a2);
  if ( (_DWORD)result != a2[44] )
  {
    v7 = result | 0x80000000;
    if ( !a3 )
    {
      v7 = result;
    }
    return PopPepTriggerActivity(a1, (__int64)a2, 1, v7);
  }
  return result;
}

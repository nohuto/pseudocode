/*
 * XREFs of PopUpdateLastUserInputTime
 * Callers:
 *     PopSystemIdleWorker
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PopPulseSystemIdleEvent
 */

__int64 PopUpdateLastUserInputTime()
{
  unsigned int v0; // edx
  __int64 result; // rax
  int v2; // ecx
  int *v3; // r8

  v0 = 0;
  result = SharedUserData.LastSystemRITEventTickCount;
  if ( dword_140E0B824 )
  {
    v2 = dword_140E0B820;
    v3 = &dword_140E0B820;
    v0 = 1;
  }
  else
  {
    v2 = dword_140E0B81C;
    v3 = &dword_140E0B81C;
  }
  if ( v2 != SharedUserData.LastSystemRITEventTickCount )
  {
    *v3 = SharedUserData.LastSystemRITEventTickCount;
    return PopPulseSystemIdleEvent(v0);
  }
  return result;
}

/*
 * XREFs of _anonymous_namespace_::OnScreenOnStudySessionStateChange
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::OnScreenOnStudySessionStateChange(__int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int128 v3; // xmm0

  AcquireSRWLockExclusive(&stru_1803FDA90);
  CurrentThreadId = GetCurrentThreadId();
  byte_1803F9C78 = 1;
  dword_1803FDA98 = CurrentThreadId;
  v3 = *a1;
  dword_1803FDA98 = 0;
  xmmword_1803F9C80 = v3;
  ReleaseSRWLockExclusive(&stru_1803FDA90);
}

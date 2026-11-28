/*
 * XREFs of SetConsoleInputExeNameW @ 0x1800580C0
 * Callers:
 *     SetConsoleInputExeNameA @ 0x1800AA7B0 (SetConsoleInputExeNameA.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall SetConsoleInputExeNameW(_WORD *Src)
{
  __int64 v2; // rbx

  v2 = -1LL;
  do
    ++v2;
  while ( Src[v2] );
  if ( (unsigned int)(v2 - 1) > 0xFE )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    RtlAcquireSRWLockExclusive(&ExeNameLock);
    memcpy_0(&ExeNameBuffer, Src, 2LL * (unsigned int)v2);
    ExeNameLength = v2;
    RtlReleaseSRWLockExclusive(&ExeNameLock);
    return 1LL;
  }
}

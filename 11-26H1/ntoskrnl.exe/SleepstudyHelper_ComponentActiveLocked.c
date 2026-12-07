/*
 * XREFs of SleepstudyHelper_ComponentActiveLocked
 * Callers:
 *     SleepstudyHelper_ComponentActive
 * Callees:
 *     SshpSetBlockerActive
 */

__int64 __fastcall SleepstudyHelper_ComponentActiveLocked(__int64 a1)
{
  int v2; // eax
  int v3; // ecx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( (_UNKNOWN *)a1 != &SleepstudyHelperUnsupportedHandle )
  {
    v2 = *(_DWORD *)(a1 + 8);
    if ( (v2 & 0x10) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v2 | 0x10;
      v3 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 20) = v3 + 1;
      if ( !v3 )
      {
        SshpSetBlockerActive(a1, 1);
      }
    }
  }
  return 0LL;
}

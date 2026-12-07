/*
 * XREFs of SshpBlockerActiveDereference
 * Callers:
 *     SleepstudyHelperBlockerActiveDereference
 *     SleepstudyHelperDestroyLibrary
 *     SshpDereferenceBlocker
 * Callees:
 *     SshpIterateParentBlockers
 */

__int64 __fastcall SshpBlockerActiveDereference(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]

  if ( *(_DWORD *)(a1 + 20) < (int)a2 )
  {
    return 3221225621LL;
  }
  v3[0] = 1LL;
  v5 = 0;
  v3[1] = a1;
  v4 = a2;
  SshpIterateParentBlockers((PKSPIN_LOCK)a1, a2, (__int64)v3);
  return 0LL;
}

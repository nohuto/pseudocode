/*
 * XREFs of RawMouseThrottlingTimerActive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RawMouseThrottlingTimerActive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3128);
  if ( v3 )
  {
    LOBYTE(v3) = *(_BYTE *)(v3 + 1336);
  }
  return v3;
}

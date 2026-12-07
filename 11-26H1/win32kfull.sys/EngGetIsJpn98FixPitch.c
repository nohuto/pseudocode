/*
 * XREFs of EngGetIsJpn98FixPitch
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EngGetIsJpn98FixPitch(__int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 19600LL);
}

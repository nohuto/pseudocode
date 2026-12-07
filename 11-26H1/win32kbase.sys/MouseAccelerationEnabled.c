/*
 * XREFs of MouseAccelerationEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall MouseAccelerationEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17376) + 112LL);
}

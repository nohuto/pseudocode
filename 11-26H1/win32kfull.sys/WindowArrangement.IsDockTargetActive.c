/*
 * XREFs of ?IsDockTargetActive@WindowArrangement@@YA_NW4THRESHOLD_SELECTOR@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall WindowArrangement::IsDockTargetActive(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 64568) + 4LL * (int)a1 + (int)a2) != 0;
}

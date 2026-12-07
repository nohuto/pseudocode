/*
 * XREFs of ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     <none>
 */

char __fastcall WindowArrangement::AreDockTargetActiveForSnapMoveSize(
        WindowArrangement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v4 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 64568);
  if ( *(_BYTE *)(v6 + 1) )
  {
    return *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 64568) + 5LL) != 0;
  }
  return v4;
}

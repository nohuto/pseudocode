/*
 * XREFs of RemoveRimManagedInputDevices
 * Callers:
 *     RemoveInputDevices
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveRimManagedInputDevices(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CBaseInput::HandleTSRequest(*(_QWORD *)(UserSessionState + 3088), 1LL);
  v7 = W32GetUserSessionState(v5, v4, v6);
  CBaseInput::HandleTSRequest(*(_QWORD *)(v7 + 13936), 1LL);
  v11 = W32GetUserSessionState(v9, v8, v10);
  return CBaseInput::HandleTSRequest(*(_QWORD *)(v11 + 17880), 1LL);
}

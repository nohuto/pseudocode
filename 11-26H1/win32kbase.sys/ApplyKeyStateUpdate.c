/*
 * XREFs of ?ApplyKeyStateUpdate@@YAXE_N@Z
 * Callers:
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     UpdateAsyncKeyState
 *     UpdateRawKeyState
 */

void __fastcall ApplyKeyStateUpdate(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // r8
  __int64 v9; // rdx

  v3 = a2;
  v4 = a1;
  UpdateRawKeyState(a1, a2, a3);
  UserSessionState = W32GetUserSessionState(v6, v5);
  LOBYTE(v8) = v3;
  LOBYTE(v9) = v4;
  UpdateAsyncKeyState(*(_QWORD *)(UserSessionState + 20056), v9, v8);
}

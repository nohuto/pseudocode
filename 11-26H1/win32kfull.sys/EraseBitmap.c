/*
 * XREFs of EraseBitmap
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     GreExtGetObjectW
 *     GrePatBlt
 */

__int64 __fastcall EraseBitmap(Gre::Base *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  _OWORD v19[2]; // [rsp+30h] [rbp-28h] BYREF

  memset(v19, 0, sizeof(v19));
  GreExtGetObjectW(a1, 32, (__int64)v19);
  UserSessionState = W32GetUserSessionState(v3, v2, v4, v5);
  v7 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), (__int64)a1);
  v12 = W32GetUserSessionState(v9, v8, v10, v11);
  GrePatBlt(*(Gre::Base **)(v12 + 44384), 0, 0, SDWORD1(v19[0]), SDWORD2(v19[0]), 66);
  v17 = W32GetUserSessionState(v14, v13, v15, v16);
  return GreSelectBitmap(*(_QWORD *)(v17 + 44384), v7);
}

/*
 * XREFs of ?_UpdateReportDescriptor@@YAXUtagRECT@@KK@Z
 * Callers:
 *     CreatePseudoDigitizerDevice
 * Callees:
 *     <none>
 */

void __fastcall _UpdateReportDescriptor(struct tagRECT *a1, int a2, __int64 a3)
{
  __int16 v3; // di
  __int16 v4; // bx
  _BYTE *UserSessionState; // rax
  char v7; // dl
  int v8; // ecx
  int v9; // r8d
  char v10; // r9

  v3 = a3;
  v4 = a2;
  UserSessionState = (_BYTE *)W32GetUserSessionState((_DWORD)a1, a2, a3);
  v7 = LOBYTE(a1->bottom) - LOBYTE(a1->top);
  v8 = a1->bottom - a1->top;
  v9 = (a1->right - a1->left) >> 8;
  UserSessionState[71431] = HIBYTE(v3);
  UserSessionState[71545] = HIBYTE(v3);
  UserSessionState[71659] = HIBYTE(v3);
  UserSessionState[71773] = HIBYTE(v3);
  v10 = LOBYTE(a1->right) - LOBYTE(a1->left);
  v8 >>= 8;
  UserSessionState[71425] = v4;
  UserSessionState[71539] = v4;
  UserSessionState[71653] = v4;
  UserSessionState[71767] = v4;
  UserSessionState[71434] = v8;
  UserSessionState[71548] = v8;
  UserSessionState[71662] = v8;
  UserSessionState[71776] = v8;
  UserSessionState[71426] = HIBYTE(v4);
  UserSessionState[71430] = v3;
  UserSessionState[71540] = HIBYTE(v4);
  UserSessionState[71544] = v3;
  UserSessionState[71654] = HIBYTE(v4);
  UserSessionState[71658] = v3;
  UserSessionState[71768] = HIBYTE(v4);
  UserSessionState[71772] = v3;
  UserSessionState[71412] = v10;
  UserSessionState[71413] = v9;
  UserSessionState[71433] = v7;
  UserSessionState[71526] = v10;
  UserSessionState[71527] = v9;
  UserSessionState[71547] = v7;
  UserSessionState[71640] = v10;
  UserSessionState[71641] = v9;
  UserSessionState[71661] = v7;
  UserSessionState[71754] = v10;
  UserSessionState[71755] = v9;
  UserSessionState[71775] = v7;
}

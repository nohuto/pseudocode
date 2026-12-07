/*
 * XREFs of ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 * Callers:
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     GreGradientFill
 */

void __fastcall FillGradient(Gre::Base *a1, const struct tagRECT *a2, unsigned int a3, unsigned int a4)
{
  COLOR16 v5; // ax
  __int64 v6; // r8
  __int16 v7; // ax
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  _TRIVERTEX v10; // [rsp+30h] [rbp-58h] BYREF
  LONG right; // [rsp+40h] [rbp-48h]
  LONG bottom; // [rsp+44h] [rbp-44h]
  __int16 v13; // [rsp+48h] [rbp-40h]
  __int16 v14; // [rsp+4Ah] [rbp-3Eh]
  __int16 v15; // [rsp+4Ch] [rbp-3Ch]

  v10.Red = (unsigned __int8)a3 << 8;
  v5 = a3 & 0xFF00;
  v6 = HIWORD(a3);
  v10.Green = v5;
  v10.Blue = (unsigned __int8)v6 << 8;
  v13 = (unsigned __int8)a4 << 8;
  v7 = a4 & 0xFF00;
  v8 = HIWORD(a4);
  v14 = v7;
  v15 = (unsigned __int8)v8 << 8;
  v10.x = a2->left;
  v10.y = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  UserSessionState = W32GetUserSessionState(65280LL, a2, v6, v8);
  GreGradientFill(a1, &v10, 2u, (_DWORD *)(UserSessionState + 58132), 1u, 0);
}

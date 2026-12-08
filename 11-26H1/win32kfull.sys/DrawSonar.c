/*
 * XREFs of ?DrawSonar@@YAXPEAUHDC__@@@Z
 * Callers:
 *     zzzAnimateFade
 *     zzzStartSonar
 * Callees:
 *     FillRect
 *     GreCreatePen
 *     GreEllipse
 */

void __fastcall DrawSonar(HDC a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  HBRUSH SolidBrush; // rsi
  __int64 UserSessionState; // rbx
  int v6; // r13d
  INT v7; // r12d
  INT v8; // eax
  __int64 Pen; // rax
  __int64 v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rbx
  RECT v15; // [rsp+30h] [rbp-38h] BYREF
  INT v16; // [rsp+78h] [rbp+10h]

  SolidBrush = (HBRUSH)GreCreateSolidBrush(16711935LL);
  if ( SolidBrush )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v6 = *(_DWORD *)(UserSessionState + 17332);
    v7 = EngMulDiv(100, *(_DWORD *)(UserSessionState + 17344), 96);
    v8 = EngMulDiv(4, *(_DWORD *)(UserSessionState + 17344), 96);
    *(_QWORD *)&v15.left = 0LL;
    v15.right = 2 * v7;
    v15.bottom = 2 * v7;
    v16 = v8;
    FillRect(a1, &v15, SolidBrush);
    Pen = GreCreatePen(0LL, 0, 0xFFFFFFu, 0LL);
    v10 = Pen;
    if ( Pen )
    {
      v11 = GreSelectPen((__int64)a1, Pen);
      v12 = GreCreateSolidBrush(8421504LL);
      v13 = v12;
      if ( v12 )
      {
        v14 = GreSelectBrush((__int64)a1, v12);
        GreEllipse((__int64)a1, v7 - v6, v7 - v6, v7 + v6, v7 + v6);
        GreSelectBrush((__int64)a1, (__int64)SolidBrush);
        GreEllipse((__int64)a1, v16 - v6 + v7, v16 - v6 + v7, v6 + v7 - v16, v6 + v7 - v16);
        GreSelectBrush((__int64)a1, v14);
        GreDeleteObject(v13);
      }
      GreSelectPen((__int64)a1, v11);
      GreDeleteObject(v10);
    }
    GreDeleteObject((__int64)SolidBrush);
  }
}

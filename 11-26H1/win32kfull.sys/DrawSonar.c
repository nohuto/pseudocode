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
  int v2; // edx
  int v3; // ecx
  HBRUSH SolidBrush; // rsi
  __int64 v5; // r8
  __int64 UserSessionState; // rbx
  int v7; // r13d
  INT v8; // r12d
  INT v9; // eax
  __int64 Pen; // rax
  __int64 v11; // rbp
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rbx
  RECT v16; // [rsp+30h] [rbp-38h] BYREF
  INT v17; // [rsp+78h] [rbp+10h]

  SolidBrush = (HBRUSH)GreCreateSolidBrush(16711935LL);
  if ( SolidBrush )
  {
    UserSessionState = W32GetUserSessionState(v3, v2, v5);
    v7 = *(_DWORD *)(UserSessionState + 17332);
    v8 = EngMulDiv(100, *(_DWORD *)(UserSessionState + 17344), 96);
    v9 = EngMulDiv(4, *(_DWORD *)(UserSessionState + 17344), 96);
    *(_QWORD *)&v16.left = 0LL;
    v16.right = 2 * v8;
    v16.bottom = 2 * v8;
    v17 = v9;
    FillRect(a1, &v16, SolidBrush);
    Pen = GreCreatePen(0LL, 0, 0xFFFFFFu, 0LL);
    v11 = Pen;
    if ( Pen )
    {
      v12 = GreSelectPen((__int64)a1, Pen);
      v13 = GreCreateSolidBrush(8421504LL);
      v14 = v13;
      if ( v13 )
      {
        v15 = GreSelectBrush((__int64)a1, v13);
        GreEllipse((__int64)a1, v8 - v7, v8 - v7, v8 + v7, v8 + v7);
        GreSelectBrush((__int64)a1, (__int64)SolidBrush);
        GreEllipse((__int64)a1, v17 - v7 + v8, v17 - v7 + v8, v7 + v8 - v17, v7 + v8 - v17);
        GreSelectBrush((__int64)a1, v15);
        GreDeleteObject(v14);
      }
      GreSelectPen((__int64)a1, v12);
      GreDeleteObject(v11);
    }
    GreDeleteObject((__int64)SolidBrush);
  }
}

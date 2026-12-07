/*
 * XREFs of ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 * Callees:
 *     __security_check_cookie
 *     GetScreenRect
 *     GreSaveScreenBits
 *     IntersectRect
 */

__int64 __fastcall SaveScreen(struct tagWND *a1, unsigned int a2, __int64 a3, int a4, int a5, int a6, int a7)
{
  __int64 v9; // rdx
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 UserSessionState; // rax
  RECT rcSrc2; // [rsp+20h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-38h] BYREF

  v9 = *((_QWORD *)a1 + 5);
  if ( (*(_WORD *)(v9 + 42) & 0x2FFF) == 0x29D )
  {
    v10 = 0;
    v11 = 1;
  }
  else
  {
    v10 = *(_DWORD *)(v9 + 88);
    v11 = 0;
  }
  rcDst.left = a4 + v10;
  rcDst.right = a4 + a6;
  if ( v11 )
  {
    v12 = 0;
  }
  else
  {
    v12 = *(_DWORD *)(v9 + 92);
  }
  rcDst.bottom = a7 + a5;
  rcDst.top = a5 + v12;
  rcSrc2 = (RECT)*GetScreenRect((__m128i *)&rcSrc2);
  if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
  return GreSaveScreenBits(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), a2, a3, (__int128 *)&rcDst.left);
}

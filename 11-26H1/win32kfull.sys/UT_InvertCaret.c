/*
 * XREFs of ?UT_InvertCaret@@YAXXZ
 * Callers:
 *     CaretBlinkProc
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _ExcludeUpdateRgn
 *     GreBitBltInternal
 *     GrePolyPatBlt
 *     GreSaveDC
 *     IsVisible
 */

void UT_InvertCaret(void)
{
  __int64 v0; // rdi
  HWND v1; // rbx
  HDC DC; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  Gre::Base *v7; // rsi
  int v8; // ebp
  unsigned __int64 v9; // rbx
  HDC v10; // rdx
  __int64 UserSessionState; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  _DWORD v23[4]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v24; // [rsp+70h] [rbp-18h]

  v0 = *((_QWORD *)PtiCurrent() + 58);
  v1 = *(HWND *)(v0 + 464);
  if ( v1 && (unsigned int)IsVisible(*(_QWORD *)(v0 + 464)) )
  {
    DC = _GetDC(v1);
    v6 = *((_QWORD *)v1 + 5);
    v7 = (Gre::Base *)DC;
    if ( *(_QWORD *)(v6 + 136) )
    {
      v8 = 1;
      GreSaveDC((__int64)DC);
      ExcludeUpdateRgn(v7, (struct tagWND *)v1);
    }
    else
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)(v0 + 504);
    if ( v9 > 1 )
    {
      UserSessionState = W32GetUserSessionState(v6, v3, v4, v5);
      v12 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), v9);
      v17 = W32GetUserSessionState(v14, v13, v15, v16);
      GreBitBltInternal(
        v7,
        *(_DWORD *)(v0 + 484),
        *(_DWORD *)(v0 + 488),
        *(_DWORD *)(v0 + 496),
        *(_DWORD *)(v0 + 492),
        *(_QWORD *)(v17 + 44384),
        0,
        0,
        0x660046u,
        0,
        0);
      v22 = W32GetUserSessionState(v19, v18, v20, v21);
      GreSelectBitmap(*(_QWORD *)(v22 + 44384), v12);
    }
    else
    {
      v23[0] = *(_DWORD *)(v0 + 484);
      v23[1] = *(_DWORD *)(v0 + 488);
      v23[2] = *(_DWORD *)(v0 + 496);
      v23[3] = *(_DWORD *)(v0 + 492);
      if ( v9 == 1 )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v3, v4, v5) + 21040) + 4944LL);
      }
      else
      {
        v24 = *(_QWORD *)(W32GetUserSessionState(v6, v3, v4, v5) + 44208);
      }
      GrePolyPatBlt((__int64)v7, 5898313, (struct _POLYPATBLT *)v23, 1);
    }
    if ( v8 )
    {
      GreRestoreDC((__int64)v7, 0xFFFFFFFFLL);
    }
    _ReleaseDC((HWND)v7, v10);
  }
  else
  {
    *(_DWORD *)(v0 + 472) &= ~1u;
  }
}

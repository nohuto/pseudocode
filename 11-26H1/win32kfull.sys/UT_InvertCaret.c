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
  __int64 v4; // rcx
  Gre::Base *v5; // rsi
  int v6; // ebp
  unsigned __int64 v7; // rbx
  HDC v8; // rdx
  __int64 UserSessionState; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _DWORD v17[4]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-18h]

  v0 = *((_QWORD *)PtiCurrent() + 58);
  v1 = *(HWND *)(v0 + 464);
  if ( v1 && (unsigned int)IsVisible(*(_QWORD *)(v0 + 464)) )
  {
    DC = _GetDC(v1);
    v4 = *((_QWORD *)v1 + 5);
    v5 = (Gre::Base *)DC;
    if ( *(_QWORD *)(v4 + 136) )
    {
      v6 = 1;
      GreSaveDC((__int64)DC);
      ExcludeUpdateRgn(v5, (struct tagWND *)v1);
    }
    else
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)(v0 + 504);
    if ( v7 > 1 )
    {
      UserSessionState = W32GetUserSessionState(v4, v3);
      v10 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), v7);
      v13 = W32GetUserSessionState(v12, v11);
      GreBitBltInternal(
        v5,
        *(_DWORD *)(v0 + 484),
        *(_DWORD *)(v0 + 488),
        *(_DWORD *)(v0 + 496),
        *(_DWORD *)(v0 + 492),
        *(_QWORD *)(v13 + 44384),
        0,
        0,
        0x660046u,
        0,
        0);
      v16 = W32GetUserSessionState(v15, v14);
      GreSelectBitmap(*(_QWORD *)(v16 + 44384), v10);
    }
    else
    {
      v17[0] = *(_DWORD *)(v0 + 484);
      v17[1] = *(_DWORD *)(v0 + 488);
      v17[2] = *(_DWORD *)(v0 + 496);
      v17[3] = *(_DWORD *)(v0 + 492);
      if ( v7 == 1 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 21040) + 4944LL);
      }
      else
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 44208);
      }
      GrePolyPatBlt((__int64)v5, 5898313, (struct _POLYPATBLT *)v17, 1);
    }
    if ( v6 )
    {
      GreRestoreDC((__int64)v5, 0xFFFFFFFFLL);
    }
    _ReleaseDC((HWND)v5, v8);
  }
  else
  {
    *(_DWORD *)(v0 + 472) &= ~1u;
  }
}

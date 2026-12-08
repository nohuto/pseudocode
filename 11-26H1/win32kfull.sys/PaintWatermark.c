/*
 * XREFs of ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 * Callers:
 *     xxxDesktopPaintCallback
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     GetDpiServerInfoForCurrentThread
 *     GreExtTextOutW
 *     GreGetTextExtentW
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetTextColor
 *     GreTextInitialized
 */

void __fastcall PaintWatermark(Gre::Base *a1, const struct tagRECT *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 DpiServerInfoForCurrentThread; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r15d
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // [rsp+80h] [rbp+18h] BYREF
  struct tagSIZE v21; // [rsp+88h] [rbp+20h] BYREF

  v21 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GreTextInitialized((__int64)a1, (__int64)a2)
    && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040) + 2164LL) )
  {
    DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
    v8 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
    if ( v8 )
    {
      v4 = GreSelectFont(a1, v8);
    }
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v20);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v9);
    v10 = GreSetBkMode((__int64)a1, 1);
    v11 = GreSetTextColor((__int64)a1, 0xFFFFFF);
    UserSessionState = W32GetUserSessionState(v13, v12);
    v15 = UserSessionState + 67616;
    if ( (unsigned int)GreGetTextExtentW(
                         (__int64)a1,
                         (unsigned __int16 *)(UserSessionState + 67616),
                         *(_DWORD *)(UserSessionState + 67744),
                         &v21) )
    {
      GreExtTextOutW((__int64)a1, a2->left, a2->top, 0, 0LL, (unsigned __int16 *)v15, *(_DWORD *)(v15 + 128));
      GreExtTextOutW((__int64)a1, a2->right - v21.cx, a2->top, 0, 0LL, (unsigned __int16 *)v15, *(_DWORD *)(v15 + 128));
      GreExtTextOutW(
        (__int64)a1,
        a2->right - v21.cx,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v15,
        *(_DWORD *)(v15 + 128));
      GreExtTextOutW(
        (__int64)a1,
        a2->left,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v15,
        *(_DWORD *)(v15 + 128));
    }
    GreSetBkMode((__int64)a1, v10);
    GreSetTextColor((__int64)a1, v11);
    LeaveRenderCrit(v17, v16);
    UserSessionSwitchLeaveCrit(v19, v18);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v20);
    if ( v4 )
    {
      GreSelectFont(a1, v4);
    }
  }
}

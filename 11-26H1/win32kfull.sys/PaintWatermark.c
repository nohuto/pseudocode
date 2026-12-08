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
  int v9; // r15d
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // [rsp+80h] [rbp+18h] BYREF
  struct tagSIZE v20; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0LL;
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
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v19);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit();
    v9 = GreSetBkMode((__int64)a1, 1);
    v10 = GreSetTextColor((__int64)a1, 0xFFFFFF);
    UserSessionState = W32GetUserSessionState(v12, v11);
    v14 = UserSessionState + 67616;
    if ( (unsigned int)GreGetTextExtentW(
                         (__int64)a1,
                         (unsigned __int16 *)(UserSessionState + 67616),
                         *(_DWORD *)(UserSessionState + 67744),
                         &v20) )
    {
      GreExtTextOutW((__int64)a1, a2->left, a2->top, 0, 0LL, (unsigned __int16 *)v14, *(_DWORD *)(v14 + 128));
      GreExtTextOutW((__int64)a1, a2->right - v20.cx, a2->top, 0, 0LL, (unsigned __int16 *)v14, *(_DWORD *)(v14 + 128));
      GreExtTextOutW(
        (__int64)a1,
        a2->right - v20.cx,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v14,
        *(_DWORD *)(v14 + 128));
      GreExtTextOutW(
        (__int64)a1,
        a2->left,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v14,
        *(_DWORD *)(v14 + 128));
    }
    GreSetBkMode((__int64)a1, v9);
    GreSetTextColor((__int64)a1, v10);
    LeaveRenderCrit(v16, v15);
    UserSessionSwitchLeaveCrit(v18, v17);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v19);
    if ( v4 )
    {
      GreSelectFont(a1, v4);
    }
  }
}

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
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 DpiServerInfoForCurrentThread; // rbp
  __int64 v9; // rdx
  int v10; // r15d
  int v11; // r12d
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // [rsp+80h] [rbp+18h] BYREF
  struct tagSIZE v22; // [rsp+88h] [rbp+20h] BYREF

  v22 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GreTextInitialized((__int64)a1, (__int64)a2)
    && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 21040) + 2164LL) )
  {
    DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
    v9 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
    if ( v9 )
    {
      v4 = GreSelectFont(a1, v9);
    }
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v21);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit();
    v10 = GreSetBkMode((__int64)a1, 1);
    v11 = GreSetTextColor((__int64)a1, 0xFFFFFF);
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    v16 = UserSessionState + 67616;
    if ( (unsigned int)GreGetTextExtentW(
                         (__int64)a1,
                         (unsigned __int16 *)(UserSessionState + 67616),
                         *(_DWORD *)(UserSessionState + 67744),
                         &v22) )
    {
      GreExtTextOutW((__int64)a1, a2->left, a2->top, 0, 0LL, (unsigned __int16 *)v16, *(_DWORD *)(v16 + 128));
      GreExtTextOutW((__int64)a1, a2->right - v22.cx, a2->top, 0, 0LL, (unsigned __int16 *)v16, *(_DWORD *)(v16 + 128));
      GreExtTextOutW(
        (__int64)a1,
        a2->right - v22.cx,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v16,
        *(_DWORD *)(v16 + 128));
      GreExtTextOutW(
        (__int64)a1,
        a2->left,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v16,
        *(_DWORD *)(v16 + 128));
    }
    GreSetBkMode((__int64)a1, v10);
    GreSetTextColor((__int64)a1, v11);
    LeaveRenderCrit(v18, v17);
    UserSessionSwitchLeaveCrit(v20, v19);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v21);
    if ( v4 )
    {
      GreSelectFont(a1, v4);
    }
  }
}

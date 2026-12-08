/*
 * XREFs of xxxDesktopPaintCallback
 * Callers:
 *     NtUserPaintMonitor
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FillRect
 *     GetMonitorWorkRectForDpi
 *     GetStyleWindow
 */

_BOOL8 __fastcall xxxDesktopPaintCallback(__int64 a1, Gre::Base *a2, const RECT *a3, __int64 a4)
{
  int v5; // r14d
  __int64 StyleWindow; // rdi
  unsigned int CurrentThreadCompositedDpiContext; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  __int64 v19; // rax
  int v20; // edx
  int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _BOOL8 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct tagTHREADINFO *v45; // rax
  struct tagRECT v47; // [rsp+20h] [rbp-20h] BYREF
  __m128i v48; // [rsp+30h] [rbp-10h] BYREF
  char v49; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  StyleWindow = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    a2 = *(Gre::Base **)(a4 + 8);
  }
  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v48, a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v47 = (struct tagRECT)v48;
  if ( a2 )
  {
    GreLockVisRgnShared(v11, v10);
    v12 = LookupDC((__int64)a2, 0LL);
    v15 = v12;
    if ( v12 )
    {
      v16 = *(_QWORD *)(v12 + 80);
      v17 = v16;
      if ( v16 )
      {
        v14 = *(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF;
        if ( (_DWORD)v14 == 669 )
        {
          UserSessionState = W32GetUserSessionState(v14, v13);
          v17 = *(_QWORD *)(v15 + 80);
          if ( *(_QWORD *)(v17 + 24) == *(_QWORD *)(UserSessionState + 64104) )
          {
            v5 = 1;
          }
        }
      }
      if ( (*(_DWORD *)(v15 + 48) & 0x4000) != 0 )
      {
        StyleWindow = GetStyleWindow(v17, 2848);
      }
    }
    GreUnlockVisRgn(v14);
    if ( StyleWindow )
    {
      v19 = *(_QWORD *)(StyleWindow + 40);
      v20 = *(_DWORD *)(v19 + 88);
      v21 = -*(_DWORD *)(v19 + 92);
      v47.bottom -= *(_DWORD *)(v19 + 92);
      v10 = (unsigned int)-v20;
      v47.right += v10;
      v11 = (unsigned int)(v10 + v48.m128i_i32[0]);
      v47.top += v21;
      v47.left = v10 + v48.m128i_i32[0];
    }
  }
  v23 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040);
  if ( *(_DWORD *)(v23 + 2164) || v5 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v49);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v36);
    v39 = W32GetUserSessionState(v38, v37);
    v40 = FillRect((HDC)a2, a3, *(HBRUSH *)(v39 + 44216));
    LeaveRenderCrit(v42, v41);
    UserSessionSwitchLeaveCrit(v44, v43);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v49);
    v26 = v40 != 0;
    if ( v5 )
    {
      return v26;
    }
  }
  else if ( *(_DWORD *)(W32GetUserSessionState(v23, v22) + 63960) )
  {
    LODWORD(v26) = 0;
  }
  else
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v49);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v27);
    v30 = W32GetUserSessionState(v29, v28);
    v31 = FillRect((HDC)a2, a3, *(HBRUSH *)(*(_QWORD *)(v30 + 21040) + 4704LL));
    LeaveRenderCrit(v33, v32);
    UserSessionSwitchLeaveCrit(v35, v34);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v49);
    v26 = v31 != 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 21040) + 2164LL) )
  {
    v45 = PtiCurrent();
    if ( !_GetShellWindow(*((struct tagDESKTOP **)v45 + 61)) )
    {
      PaintWatermark(a2, &v47);
    }
  }
  return v26;
}

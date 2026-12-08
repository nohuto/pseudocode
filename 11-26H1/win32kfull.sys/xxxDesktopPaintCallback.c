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
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  __int64 v21; // rax
  int v22; // edx
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  BOOL v28; // edi
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  struct tagTHREADINFO *v47; // rax
  struct tagRECT v49; // [rsp+20h] [rbp-20h] BYREF
  __m128i v50; // [rsp+30h] [rbp-10h] BYREF
  char v51; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  StyleWindow = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    a2 = *(Gre::Base **)(a4 + 8);
  }
  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v50, a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v49 = (struct tagRECT)v50;
  if ( a2 )
  {
    GreLockVisRgnShared(v11, v10, v12, v13);
    v14 = LookupDC((__int64)a2, 0LL);
    v17 = v14;
    if ( v14 )
    {
      v18 = *(_QWORD *)(v14 + 80);
      v19 = v18;
      if ( v18 )
      {
        v16 = *(_WORD *)(*(_QWORD *)(v18 + 40) + 42LL) & 0x2FFF;
        if ( (_DWORD)v16 == 669 )
        {
          UserSessionState = W32GetUserSessionState(v16, v15);
          v19 = *(_QWORD *)(v17 + 80);
          if ( *(_QWORD *)(v19 + 24) == *(_QWORD *)(UserSessionState + 64104) )
          {
            v5 = 1;
          }
        }
      }
      if ( (*(_DWORD *)(v17 + 48) & 0x4000) != 0 )
      {
        StyleWindow = GetStyleWindow(v19, 2848);
      }
    }
    GreUnlockVisRgn(v16);
    if ( StyleWindow )
    {
      v21 = *(_QWORD *)(StyleWindow + 40);
      v22 = *(_DWORD *)(v21 + 88);
      v23 = -*(_DWORD *)(v21 + 92);
      v49.bottom -= *(_DWORD *)(v21 + 92);
      v10 = (unsigned int)-v22;
      v49.right += v10;
      v11 = (unsigned int)(v10 + v50.m128i_i32[0]);
      v49.top += v23;
      v49.left = v10 + v50.m128i_i32[0];
    }
  }
  v25 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040);
  if ( *(_DWORD *)(v25 + 2164) || v5 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v51);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v38);
    v41 = W32GetUserSessionState(v40, v39);
    v42 = FillRect((HDC)a2, a3, *(HBRUSH *)(v41 + 44216));
    LeaveRenderCrit(v44, v43);
    UserSessionSwitchLeaveCrit(v46, v45);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v51);
    v28 = v42 != 0;
    if ( v5 )
    {
      return v28;
    }
  }
  else if ( *(_DWORD *)(W32GetUserSessionState(v25, v24) + 63960) )
  {
    v28 = 0;
  }
  else
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v51);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v29);
    v32 = W32GetUserSessionState(v31, v30);
    v33 = FillRect((HDC)a2, a3, *(HBRUSH *)(*(_QWORD *)(v32 + 21040) + 4704LL));
    LeaveRenderCrit(v35, v34);
    UserSessionSwitchLeaveCrit(v37, v36);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v51);
    v28 = v33 != 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040) + 2164LL) )
  {
    v47 = PtiCurrent();
    if ( !_GetShellWindow(*((struct tagDESKTOP **)v47 + 61)) )
    {
      PaintWatermark(a2, &v49);
    }
  }
  return v28;
}

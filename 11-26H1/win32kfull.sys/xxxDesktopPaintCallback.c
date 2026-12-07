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
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  __int64 v21; // rax
  int v22; // edx
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  BOOL v29; // edi
  __int64 v30; // rcx
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  struct tagTHREADINFO *v50; // rax
  struct tagRECT v52; // [rsp+20h] [rbp-20h] BYREF
  __m128i v53; // [rsp+30h] [rbp-10h] BYREF
  char v54; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  StyleWindow = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    a2 = *(Gre::Base **)(a4 + 8);
  }
  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v53, a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v52 = (struct tagRECT)v53;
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
          UserSessionState = W32GetUserSessionState(669, v15, v18);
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
      v12 = (unsigned int)-*(_DWORD *)(v21 + 92);
      v52.bottom -= *(_DWORD *)(v21 + 92);
      LODWORD(v10) = -v22;
      v52.right += v10;
      LODWORD(v11) = v10 + v53.m128i_i32[0];
      v52.top += v12;
      v52.left = v10 + v53.m128i_i32[0];
    }
  }
  v24 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 21040);
  if ( *(_DWORD *)(v24 + 2164) || v5 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v54);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v40);
    v44 = W32GetUserSessionState(v42, v41, v43);
    v45 = FillRect((HDC)a2, a3, *(HBRUSH *)(v44 + 44216));
    LeaveRenderCrit(v47, v46);
    UserSessionSwitchLeaveCrit(v49, v48);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v54);
    v29 = v45 != 0;
    if ( v5 )
    {
      return v29;
    }
  }
  else if ( *(_DWORD *)(W32GetUserSessionState(v24, v23, v25) + 63960) )
  {
    v29 = 0;
  }
  else
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v54);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v30);
    v34 = W32GetUserSessionState(v32, v31, v33);
    v35 = FillRect((HDC)a2, a3, *(HBRUSH *)(*(_QWORD *)(v34 + 21040) + 4704LL));
    LeaveRenderCrit(v37, v36);
    UserSessionSwitchLeaveCrit(v39, v38);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v54);
    v29 = v35 != 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 21040) + 2164LL) )
  {
    v50 = PtiCurrent();
    if ( !_GetShellWindow(*((struct tagDESKTOP **)v50 + 61)) )
    {
      PaintWatermark(a2, &v52);
    }
  }
  return v29;
}

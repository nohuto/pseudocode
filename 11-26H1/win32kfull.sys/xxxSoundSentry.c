/*
 * XREFs of xxxSoundSentry
 * Callers:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     NtUserSoundSentry
 *     xxxMessageBeep
 *     xxxOldMessageBeep
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GetPrimaryMonitorRect
 *     GetScreenRectForDpi
 *     GreDPtoLP
 *     GreEnableAppContainerRestriction
 *     GrePatBlt
 *     InternalSetTimer
 *     UserSetLastError
 *     xxxFlashWindow
 */

__int64 __fastcall xxxSoundSentry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  HWND v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // r14d
  int v29; // ebx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  HWND v36; // rax
  Gre::Base *DCEx; // rbx
  __int128 v38; // xmm6
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  HWND DesktopWindow; // rax
  HDC v44; // rdx
  HDC v45; // rax
  __int64 v46; // rdx
  __m128i v47; // xmm0
  __int64 v48; // r9
  __int64 v49; // rdx
  _BYTE v50[8]; // [rsp+30h] [rbp-40h] BYREF
  __m128i BugCheckParameter3; // [rsp+38h] [rbp-38h] BYREF
  struct tagPOINT v52[2]; // [rsp+48h] [rbp-28h] BYREF

  *(_OWORD *)&v52[0].x = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v10 = *(unsigned int *)(W32GetUserSessionState(v6, v5, v7, v8) + 22116);
  if ( (v10 & 1) == 0 )
  {
    v13 = 50;
LABEL_3:
    UserSetLastError(v13);
    return 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056) )
  {
    v20 = *(HWND *)(*(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 20056) + 144LL);
    if ( v20 )
    {
      if ( !*(_QWORD *)(UserSessionState + 22176) )
      {
        v23 = (unsigned int)(*(_DWORD *)(UserSessionState + 22144) - 1);
        if ( *(_DWORD *)(UserSessionState + 22144) == 1
          || (v23 = (unsigned int)(*(_DWORD *)(UserSessionState + 22144) - 2), (unsigned int)v23 <= 1) )
        {
          v25 = *(_QWORD *)(W32GetUserSessionState(v23, v19, v21, v22) + 21040);
          if ( *(int *)(v25 + 4984) >= 1 )
          {
            v25 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 21040);
            v28 = *(_DWORD *)(v25 + 4984);
          }
          else
          {
            v28 = 1200;
          }
          v29 = *(_DWORD *)(UserSessionState + 22144);
          *(_DWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 22184) = v29;
          v30 = *(_QWORD *)v20;
          *(_QWORD *)(W32GetUserSessionState(v32, v31, v33, v34) + 22168) = v30;
          v35 = InternalSetTimer(0LL, 0LL, v28, (__int64)xxxSoundSentryTimer, 0, 20);
          *(_QWORD *)(UserSessionState + 22176) = v35;
          if ( !v35 )
          {
            v13 = 170;
            goto LABEL_3;
          }
        }
        switch ( *(_DWORD *)(UserSessionState + 22144) )
        {
          case 1:
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&BugCheckParameter3, (__int64)v20);
            xxxFlashWindow((struct tagWND *)v20, 3LL, 0LL, v48);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(BugCheckParameter3.m128i_i64, v49);
            return 1LL;
          case 2:
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v20) )
            {
              *(_OWORD *)&v52[0].x = *(_OWORD *)(*((_QWORD *)v20 + 5) + 88LL);
              LogicalToPhysicalDPIRect((__int64)v52, (__int64)v52, *(unsigned int *)(*((_QWORD *)v20 + 5) + 288LL), 0LL);
              v38 = *(_OWORD *)&v52[0].x;
              *(_OWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 22188) = v38;
              DesktopWindow = (HWND)GetDesktopWindow((__int64)v20);
              DCEx = (Gre::Base *)_GetDCEx(DesktopWindow, 0LL, 3u);
              GreEnableAppContainerRestriction(0);
              LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v50);
              GrePatBlt(DCEx, v52[0].x, v52[0].y, v52[1].x - v52[0].x, v52[1].y - v52[0].y, 5570569);
              goto LABEL_21;
            }
            v45 = _GetDCEx(v20, 0LL, 0x10001u);
            v46 = *((_QWORD *)v20 + 5);
            DCEx = (Gre::Base *)v45;
            if ( (*(_WORD *)(v46 + 42) & 0x2FFF) == 0x29D )
            {
              v47 = *GetPrimaryMonitorRect(&BugCheckParameter3, v46);
            }
            else
            {
              v47 = *(__m128i *)(v46 + 88);
            }
            v52[1].x = v47.m128i_i32[2] - v47.m128i_i32[0];
            v52[1].y = v47.m128i_i32[3] - v47.m128i_i32[1];
            v52[0].y = 0;
            v52[0].x = 0;
            GreDPtoLP((__int64)DCEx, v52);
            GreEnableAppContainerRestriction(0);
LABEL_27:
            GrePatBlt(DCEx, v52[0].x, v52[0].y, v52[1].x - v52[0].x, v52[1].y - v52[0].y, 5570569);
            goto LABEL_22;
          case 3:
            v36 = (HWND)GetDesktopWindow((__int64)v20);
            DCEx = (Gre::Base *)_GetDCEx(v36, 0LL, 3u);
            *(__m128i *)&v52[0].x = *GetScreenRectForDpi(&BugCheckParameter3, 0);
            GreEnableAppContainerRestriction(0);
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v20) )
            {
              LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v50);
              GrePatBlt(DCEx, v52[0].x, v52[0].y, v52[1].x - v52[0].x, v52[1].y - v52[0].y, 5570569);
LABEL_21:
              LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v50);
LABEL_22:
              GreEnableAppContainerRestriction(1);
              _ReleaseDC((HWND)DCEx, v44);
              return 1LL;
            }
            goto LABEL_27;
        }
      }
    }
  }
  return 1LL;
}

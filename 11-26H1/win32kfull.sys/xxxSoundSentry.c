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

__int64 __fastcall xxxSoundSentry(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  HWND v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  HWND v22; // rax
  Gre::Base *DCEx; // rbx
  __int128 v24; // xmm6
  __int64 v25; // rdx
  __int64 v26; // rcx
  HWND DesktopWindow; // rax
  HDC v28; // rdx
  HDC v29; // rax
  __int64 v30; // rdx
  __m128i v31; // xmm0
  __int64 v32; // rdx
  _BYTE v33[8]; // [rsp+30h] [rbp-40h] BYREF
  __m128i BugCheckParameter3; // [rsp+38h] [rbp-38h] BYREF
  struct tagPOINT v35[2]; // [rsp+48h] [rbp-28h] BYREF

  *(_OWORD *)&v35[0].x = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 22116);
  if ( (v6 & 1) == 0 )
  {
    v7 = 50;
LABEL_3:
    UserSetLastError(v7);
    return 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20056) )
  {
    v12 = *(HWND *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20056) + 144LL);
    if ( v12 )
    {
      if ( !*(_QWORD *)(UserSessionState + 22176) )
      {
        v13 = (unsigned int)(*(_DWORD *)(UserSessionState + 22144) - 1);
        if ( *(_DWORD *)(UserSessionState + 22144) == 1
          || (v13 = (unsigned int)(*(_DWORD *)(UserSessionState + 22144) - 2), (unsigned int)v13 <= 1) )
        {
          v15 = *(_QWORD *)(W32GetUserSessionState(v13, v11) + 21040);
          if ( *(int *)(v15 + 4984) >= 1 )
          {
            v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21040);
            v16 = *(_DWORD *)(v15 + 4984);
          }
          else
          {
            v16 = 1200;
          }
          v17 = *(_DWORD *)(UserSessionState + 22144);
          *(_DWORD *)(W32GetUserSessionState(v15, v14) + 22184) = v17;
          v18 = *(_QWORD *)v12;
          *(_QWORD *)(W32GetUserSessionState(v20, v19) + 22168) = v18;
          v21 = InternalSetTimer(0LL, 0LL, v16, (__int64)xxxSoundSentryTimer, 0, 20);
          *(_QWORD *)(UserSessionState + 22176) = v21;
          if ( !v21 )
          {
            v7 = 170;
            goto LABEL_3;
          }
        }
        switch ( *(_DWORD *)(UserSessionState + 22144) )
        {
          case 1:
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&BugCheckParameter3, (__int64)v12);
            xxxFlashWindow((struct tagWND *)v12, 3LL, 0);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(BugCheckParameter3.m128i_i64, v32);
            return 1LL;
          case 2:
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v12) )
            {
              *(_OWORD *)&v35[0].x = *(_OWORD *)(*((_QWORD *)v12 + 5) + 88LL);
              LogicalToPhysicalDPIRect((__int64)v35, (__int64)v35, *(unsigned int *)(*((_QWORD *)v12 + 5) + 288LL), 0LL);
              v24 = *(_OWORD *)&v35[0].x;
              *(_OWORD *)(W32GetUserSessionState(v26, v25) + 22188) = v24;
              DesktopWindow = (HWND)GetDesktopWindow((__int64)v12);
              DCEx = (Gre::Base *)_GetDCEx(DesktopWindow, 0LL, 3u);
              GreEnableAppContainerRestriction(0);
              LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v33);
              GrePatBlt(DCEx, v35[0].x, v35[0].y, v35[1].x - v35[0].x, v35[1].y - v35[0].y, 5570569);
              goto LABEL_21;
            }
            v29 = _GetDCEx(v12, 0LL, 0x10001u);
            v30 = *((_QWORD *)v12 + 5);
            DCEx = (Gre::Base *)v29;
            if ( (*(_WORD *)(v30 + 42) & 0x2FFF) == 0x29D )
            {
              v31 = *GetPrimaryMonitorRect(&BugCheckParameter3, v30);
            }
            else
            {
              v31 = *(__m128i *)(v30 + 88);
            }
            v35[1].x = v31.m128i_i32[2] - v31.m128i_i32[0];
            v35[1].y = v31.m128i_i32[3] - v31.m128i_i32[1];
            v35[0].y = 0;
            v35[0].x = 0;
            GreDPtoLP((__int64)DCEx, v35);
            GreEnableAppContainerRestriction(0);
LABEL_27:
            GrePatBlt(DCEx, v35[0].x, v35[0].y, v35[1].x - v35[0].x, v35[1].y - v35[0].y, 5570569);
            goto LABEL_22;
          case 3:
            v22 = (HWND)GetDesktopWindow((__int64)v12);
            DCEx = (Gre::Base *)_GetDCEx(v22, 0LL, 3u);
            *(__m128i *)&v35[0].x = *GetScreenRectForDpi(&BugCheckParameter3, 0);
            GreEnableAppContainerRestriction(0);
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v12) )
            {
              LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v33);
              GrePatBlt(DCEx, v35[0].x, v35[0].y, v35[1].x - v35[0].x, v35[1].y - v35[0].y, 5570569);
LABEL_21:
              LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v33);
LABEL_22:
              GreEnableAppContainerRestriction(1);
              _ReleaseDC((HWND)DCEx, v28);
              return 1LL;
            }
            goto LABEL_27;
        }
      }
    }
  }
  return 1LL;
}

/*
 * XREFs of NtUserDrawAnimatedRects
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     SetLastNtError
 *     xxxDrawAnimatedRects
 */

BOOL NtUserDrawAnimatedRects(HWND WindowHandle, int idAni, const RECT *lprcFrom, const RECT *lprcTo)
{
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // r14
  __int64 v12; // rdx
  struct tagRECT v14; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-28h] BYREF
  struct tagRECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v8 = 0;
  if ( WindowHandle )
  {
    v11 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v11 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v15 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&BugCheckParameter3, (volatile void *)lprcFrom);
  v14 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&BugCheckParameter3, (volatile void *)lprcTo);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&BugCheckParameter3, (__int64)v11);
  v8 = xxxDrawAnimatedRects(v11, idAni, &v15, &v14);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3.left, v12);
LABEL_6:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}

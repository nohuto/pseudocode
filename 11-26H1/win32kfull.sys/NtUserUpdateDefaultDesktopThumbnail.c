/*
 * XREFs of NtUserUpdateDefaultDesktopThumbnail
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     DwmAsyncUpdateDefaultDesktopThumbnail
 *     UserSetLastStatus
 */

_BOOL8 __fastcall NtUserUpdateDefaultDesktopThumbnail(
        __int64 a1,
        volatile void *a2,
        volatile void *a3,
        char a4,
        int a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  BOOL v12; // ebx
  NTSTATUS updated; // eax
  struct tagTHREADINFO *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  void *v17; // rax
  struct tagRECT v19; // [rsp+40h] [rbp-28h] BYREF
  struct tagRECT v20; // [rsp+50h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  if ( a1 )
  {
    v11 = ValidateHwnd(a1);
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v20 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&v20, a2);
  v19 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&v19, a3);
  if ( !v11 || IsTopLevelWindow(v11) && (unsigned int)IsWindowDesktopComposed(v11) )
  {
    v14 = PtiCurrent();
    v10 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 63968);
    if ( *((_QWORD *)v14 + 61) == v10
      && (!v11 || (v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 63968), *(_QWORD *)(v11 + 24) == v10)) )
    {
      v17 = (void *)ReferenceDwmApiPort(v10, v9);
      updated = DwmAsyncUpdateDefaultDesktopThumbnail(v17, a1, (__int128 *)&v20.left, (__int128 *)&v19.left, a4, a5);
    }
    else
    {
      updated = STATUS_ACCESS_DENIED;
    }
  }
  else
  {
    updated = STATUS_INVALID_HANDLE;
  }
  v12 = updated >= 0;
  if ( updated < 0 )
  {
    v12 = 0;
    UserSetLastStatus(updated, 1);
  }
LABEL_16:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v12;
}

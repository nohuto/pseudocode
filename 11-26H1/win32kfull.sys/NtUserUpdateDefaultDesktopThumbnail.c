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
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // r8
  void *v19; // rax
  __int128 v21; // [rsp+40h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-18h] BYREF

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
  v22 = *UmpDetail::ReadFromUser<tagRECT>(&v22, a2);
  v21 = *UmpDetail::ReadFromUser<tagRECT>(&v21, a3);
  if ( !v11 || IsTopLevelWindow(v11) && (unsigned int)IsWindowDesktopComposed(v11) )
  {
    v14 = PtiCurrent();
    v10 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 63968);
    if ( *((_QWORD *)v14 + 61) == v10
      && (!v11 || (v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v18) + 63968), *(_QWORD *)(v11 + 24) == v10)) )
    {
      v19 = (void *)ReferenceDwmApiPort(v10, v9);
      updated = DwmAsyncUpdateDefaultDesktopThumbnail(v19, a1, &v22, &v21, a4, a5);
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

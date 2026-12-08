/*
 * XREFs of xxxGetTitleBarInfoEx
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     DwmSyncGetTitleBarInfo
 *     IsToplevelWindowDesktopComposed
 *     memset_0
 *     UserSetLastError
 *     xxxCalcCaptionButton
 */

__int64 __fastcall xxxGetTitleBarInfoEx(struct tagWND *a1, struct tagTITLEBARINFO *a2)
{
  unsigned int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rbx
  NTSTATUS TitleBarInfo; // ebx
  __int64 v9; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // r12d
  struct tagTITLEBARINFO *v11; // rbx
  __int64 v12; // r15
  int v13; // eax
  DWORD *v15; // rsi
  int v16; // ebx
  RECT *v17; // rdi
  ULONG v18; // eax
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  int v20; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0;
  v20 = 0;
  if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_8;
  }
  v7 = (void *)ReferenceDwmApiPort(v6, v5);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v19);
  TitleBarInfo = DwmSyncGetTitleBarInfo(v7, *(_QWORD *)a1, (__int128 *)a2, &v20);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v19);
  if ( TitleBarInfo < 0 )
  {
    v18 = RtlNtStatusToDosError(TitleBarInfo);
    UserSetLastError(v18);
    v13 = 1;
  }
  else
  {
    v3 = 1;
    v19 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v9);
    PhysicalToLogicalDPIRect(
      (__int64)&a2->rcTitleBar,
      (__int64)&a2->rcTitleBar,
      CurrentThreadDpiAwarenessContext,
      (__int64)&v19);
    v11 = a2 + 1;
    v12 = 6LL;
    do
    {
      PhysicalToLogicalDPIRect((__int64)v11, (__int64)v11, CurrentThreadDpiAwarenessContext, (__int64)&v19);
      v11 = (struct tagTITLEBARINFO *)((char *)v11 + 16);
      --v12;
    }
    while ( v12 );
    v13 = v20;
  }
  if ( !v13 )
  {
LABEL_8:
    *(_OWORD *)a2->rgstate = 0LL;
    *(_QWORD *)&a2->rgstate[4] = 0LL;
    memset_0(&a2[1], 0, 0x60uLL);
    xxxCommonGetTitleBarInfo(a1, a2);
    v15 = &a2->rgstate[2];
    v16 = 2;
    v17 = (RECT *)&a2[1].rgstate[3];
    do
    {
      if ( (*v15 & 0x8000) == 0 )
      {
        LOWORD(v19) = 0;
        v20 = 0;
        xxxCalcCaptionButton(a1, v16, &v19, v17, &v20, 1);
      }
      ++v16;
      ++v17;
      ++v15;
    }
    while ( v16 <= 5 );
    return 1;
  }
  return v3;
}

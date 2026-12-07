/*
 * XREFs of NtUserEnumDisplayMonitors
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     EtwTraceEnumDisplayMonitors
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxEnumDisplayMonitors
 */

BOOL NtUserEnumDisplayMonitors(HDC hdc, LPCRECT lprcClip, MONITORENUMPROC lpfnEnum, LPARAM dwData)
{
  RECT *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 Destination; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+50h] [rbp-48h] BYREF
  __int128 *v21; // [rsp+60h] [rbp-38h]

  v20 = 0LL;
  v8 = 0LL;
  EtwTraceEnumDisplayMonitors(hdc != 0LL, lprcClip != 0LL);
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&Destination, 1LL, v9);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v10) + 32) )
  {
    if ( lprcClip )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)lprcClip, 0x10uLL);
      v20 = Destination;
      v8 = (RECT *)&v20;
      v21 = &v20;
    }
    v14 = xxxEnumDisplayMonitors(
            hdc,
            v8,
            (__int64 (__fastcall *)(__int64, __int64, struct tagRECT *, __int64))lpfnEnum,
            dwData,
            0);
    UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
    return v14;
  }
  else
  {
    UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
    return 0;
  }
}

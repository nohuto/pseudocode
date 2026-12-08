/*
 * XREFs of ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     NtUserEnableChildWindowDpiMessage
 *     xxxMNOpenHierarchy
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     HMValidateCatHandleNoSecure
 *     UpdateWindowMonitor
 *     xxxNotifyMonitorChanged
 */

char __fastcall xxxEnableChildWindowDpiMessageX(struct tagWND *a1)
{
  char v1; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r9
  int v6; // r10d
  int v7; // eax
  struct tagMONITOR *v8; // r12
  unsigned __int16 v9; // r13
  struct tagBWL *v10; // rax
  struct tagBWL *v11; // r15
  struct tagWLDBI *v12; // rsi
  _QWORD *i; // r14
  __int64 v15; // rbp
  __int64 v16; // rax

  v1 = 0;
  if ( !a1 || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 || !IsTopLevelWindow((__int64)a1) )
  {
    return 0;
  }
  v7 = *((_DWORD *)a1 + 95);
  if ( v6 )
  {
    *((_DWORD *)a1 + 95) = v7 | 0x180000;
    v8 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(v5 + 256));
  }
  else
  {
    *((_DWORD *)a1 + 95) = v7 & 0xFFE7FFFF;
    v8 = *(struct tagMONITOR **)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 58104) + 96LL);
  }
  if ( v8 )
  {
    v9 = *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL);
    v10 = BuildHwndList(a1, 1LL, 0LL, 1);
    v11 = v10;
    if ( v10 )
    {
      v12 = BuildWindowListWithDpiBoundaryInfo(a1, *((struct tagWND **)a1 + 13), v10, 0LL);
      for ( i = (_QWORD *)((char *)v11 + 32); *i != 1LL; ++i )
      {
        v15 = HMValidateCatHandleNoSecure(*i);
        UpdateWindowMonitor((struct tagWND *)v15, v8);
        if ( IsTopLevelWindow(v15) )
        {
          v16 = *(_QWORD *)(v15 + 40);
          if ( (*(_DWORD *)(v16 + 232) & 0x400) == 0 || (*(_BYTE *)(v16 + 16) & 0xF) == 0 )
          {
            continue;
          }
        }
        *(_DWORD *)(v15 + 380) |= 0x40000u;
      }
      if ( v12 )
      {
        UpdateWindowPositionsForDpiBoundaryChange(v12);
        FreeListFree(v12);
      }
      xxxNotifyMonitorChanged(a1, 0LL, v11, v9);
      return 1;
    }
  }
  return v1;
}

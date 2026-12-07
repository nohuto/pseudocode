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
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  int v8; // eax
  struct tagMONITOR *v9; // r12
  unsigned __int16 v10; // r13
  struct tagBWL *v11; // rax
  struct tagBWL *v12; // r15
  struct tagWLDBI *v13; // rsi
  _QWORD *i; // r14
  __int64 v16; // rbp
  __int64 v17; // rax

  v1 = 0;
  if ( !a1 || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 || !IsTopLevelWindow((__int64)a1) )
  {
    return 0;
  }
  v8 = *((_DWORD *)a1 + 95);
  if ( v7 )
  {
    *((_DWORD *)a1 + 95) = v8 | 0x180000;
    v9 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(v6 + 256));
  }
  else
  {
    *((_DWORD *)a1 + 95) = v8 & 0xFFE7FFFF;
    v9 = *(struct tagMONITOR **)(*(_QWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 58104) + 96LL);
  }
  if ( v9 )
  {
    v10 = *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL);
    v11 = BuildHwndList(a1, 1LL, 0LL, 1LL);
    v12 = v11;
    if ( v11 )
    {
      v13 = BuildWindowListWithDpiBoundaryInfo(a1, *((struct tagWND **)a1 + 13), v11, 0LL);
      for ( i = (_QWORD *)((char *)v12 + 32); *i != 1LL; ++i )
      {
        v16 = HMValidateCatHandleNoSecure(*i);
        UpdateWindowMonitor((struct tagWND *)v16, v9);
        if ( IsTopLevelWindow(v16) )
        {
          v17 = *(_QWORD *)(v16 + 40);
          if ( (*(_DWORD *)(v17 + 232) & 0x400) == 0 || (*(_BYTE *)(v17 + 16) & 0xF) == 0 )
          {
            continue;
          }
        }
        *(_DWORD *)(v16 + 380) |= 0x40000u;
      }
      if ( v13 )
      {
        UpdateWindowPositionsForDpiBoundaryChange(v13);
        FreeListFree(v13);
      }
      xxxNotifyMonitorChanged(a1, 0LL, v12, v10);
      return 1;
    }
  }
  return v1;
}

/*
 * XREFs of ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     _DeregisterShellHookWindow
 *     _FindActivationFilterWindow
 *     CleanupIAMAccess
 *     DwmAsyncShellWindowChange
 *     SetOrClrWF
 *     UpdatePointerRedirIsAlive
 */

bool __fastcall CleanupShellRelatedData(struct tagWND *a1, __int64 a2, struct tagWND *a3, __int64 a4)
{
  __int64 v4; // rax
  bool v5; // si
  struct tagWND **v7; // rcx
  __int64 v8; // rax
  struct tagWND **v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 **v13; // rcx
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  _QWORD *ActivationFilterWindow; // rax
  void *v22; // rbx
  _QWORD *v23; // rcx
  void **v24; // rax

  v4 = *((_QWORD *)a1 + 3);
  v5 = 0;
  if ( v4 )
  {
    v7 = (struct tagWND **)(*(_QWORD *)(v4 + 8) + 184LL);
    if ( *v7 == a1 )
    {
      *(_QWORD *)(**(_QWORD **)(v4 + 8) + 32LL) = 0LL;
      HMAssignmentUnlock((__int64)v7);
    }
    v8 = *((_QWORD *)a1 + 3);
    v9 = (struct tagWND **)(*(_QWORD *)(v8 + 8) + 192LL);
    if ( *v9 == a1 )
    {
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 40LL) = 0LL;
      HMAssignmentUnlock((__int64)v9);
    }
    v10 = *((_QWORD *)a1 + 3);
    if ( a1 == *(struct tagWND **)(*(_QWORD *)(v10 + 8) + 168LL) )
    {
      CleanupIAMAccess((struct tagDESKTOP *)v10, a2, (__int64)a3, a4);
      v11 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL);
      *(_QWORD *)(*(_QWORD *)v11 + 24LL) = 0LL;
      HMAssignmentUnlock(v11 + 168);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v13 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 8LL);
        v14 = **v13;
        v15 = (void *)ReferenceDwmApiPort(v13, v12);
        DwmAsyncShellWindowChange(v15, 0LL, v14);
      }
      v5 = (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL) + 64LL) & 2) != 0;
    }
    else if ( *(struct tagWND **)(v10 + 5456) == a1 )
    {
      HMAssignmentUnlock(v10 + 5456);
    }
    else if ( *(struct tagWND **)(v10 + 5480) == a1 )
    {
      ShellWindowManagement::SetWindow((ShellWindowManagement *)v10, 0LL, a3);
    }
    else if ( a1 == (struct tagWND *)ShellWindowManagement::GetShellSpecialWindow(v10, 0) )
    {
      ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)a1 + 3), 0LL, 0);
    }
    else
    {
      ActivationFilterWindow = FindActivationFilterWindow((__int64)a1);
      v22 = ActivationFilterWindow;
      if ( ActivationFilterWindow )
      {
        v23 = (_QWORD *)*ActivationFilterWindow;
        if ( *(_QWORD **)(*ActivationFilterWindow + 8LL) != ActivationFilterWindow
          || (v24 = (void **)ActivationFilterWindow[1], *v24 != v22) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        v23[1] = v24;
        HMAssignmentUnlock((__int64)v22 + 16);
        Win32FreePool(v22);
      }
    }
    UpdatePointerRedirIsAlive(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL));
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 23LL) & 0x40) != 0 )
    {
      DeregisterShellHookWindow(a1, v16, v17, v18);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x20) != 0 )
    {
      v19 = **(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL);
      --*(_DWORD *)(v19 + 48);
      SetOrClrWF(0, a1, 0x20u, 1);
    }
  }
  return v5;
}

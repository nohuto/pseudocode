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

bool __fastcall CleanupShellRelatedData(struct tagWND *a1, __int64 a2, struct tagWND *a3)
{
  __int64 v3; // rax
  bool v4; // si
  struct tagWND **v6; // rcx
  __int64 v7; // rax
  struct tagWND **v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 **v12; // rcx
  __int64 v13; // rbx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  _QWORD *ActivationFilterWindow; // rax
  void *v21; // rbx
  _QWORD *v22; // rcx
  void **v23; // rax

  v3 = *((_QWORD *)a1 + 3);
  v4 = 0;
  if ( v3 )
  {
    v6 = (struct tagWND **)(*(_QWORD *)(v3 + 8) + 184LL);
    if ( *v6 == a1 )
    {
      *(_QWORD *)(**(_QWORD **)(v3 + 8) + 32LL) = 0LL;
      HMAssignmentUnlock((__int64)v6);
    }
    v7 = *((_QWORD *)a1 + 3);
    v8 = (struct tagWND **)(*(_QWORD *)(v7 + 8) + 192LL);
    if ( *v8 == a1 )
    {
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 40LL) = 0LL;
      HMAssignmentUnlock((__int64)v8);
    }
    v9 = *((_QWORD *)a1 + 3);
    if ( a1 == *(struct tagWND **)(*(_QWORD *)(v9 + 8) + 168LL) )
    {
      CleanupIAMAccess((struct tagDESKTOP *)v9, a2);
      v10 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL);
      *(_QWORD *)(*(_QWORD *)v10 + 24LL) = 0LL;
      HMAssignmentUnlock(v10 + 168);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v12 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 8LL);
        v13 = **v12;
        v14 = (void *)ReferenceDwmApiPort(v12, v11);
        DwmAsyncShellWindowChange(v14, 0LL, v13);
      }
      v4 = (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL) + 64LL) & 2) != 0;
    }
    else if ( *(struct tagWND **)(v9 + 5456) == a1 )
    {
      HMAssignmentUnlock(v9 + 5456);
    }
    else if ( *(struct tagWND **)(v9 + 5480) == a1 )
    {
      ShellWindowManagement::SetWindow((ShellWindowManagement *)v9, 0LL, a3);
    }
    else if ( a1 == (struct tagWND *)ShellWindowManagement::GetShellSpecialWindow(v9, 0) )
    {
      ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)a1 + 3), 0LL, 0);
    }
    else
    {
      ActivationFilterWindow = FindActivationFilterWindow((__int64)a1);
      v21 = ActivationFilterWindow;
      if ( ActivationFilterWindow )
      {
        v22 = (_QWORD *)*ActivationFilterWindow;
        if ( *(_QWORD **)(*ActivationFilterWindow + 8LL) != ActivationFilterWindow
          || (v23 = (void **)ActivationFilterWindow[1], *v23 != v21) )
        {
          __fastfail(3u);
        }
        *v23 = v22;
        v22[1] = v23;
        HMAssignmentUnlock((__int64)v21 + 16);
        Win32FreePool(v21);
      }
    }
    UpdatePointerRedirIsAlive(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL));
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 23LL) & 0x40) != 0 )
    {
      DeregisterShellHookWindow(a1, v15, v16, v17);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x20) != 0 )
    {
      v18 = **(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL);
      --*(_DWORD *)(v18 + 48);
      SetOrClrWF(0, a1, 0x20u, 1);
    }
  }
  return v4;
}

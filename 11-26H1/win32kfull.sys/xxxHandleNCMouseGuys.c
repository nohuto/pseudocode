/*
 * XREFs of xxxHandleNCMouseGuys
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     _GetMenuState
 *     GetNonChildAncestor
 *     xxxGetSysMenuPtr
 *     xxxSendTransformableMessageTimeout
 *     xxxSetSysMenu
 */

void __fastcall xxxHandleNCMouseGuys(struct tagWND *a1, const struct tagWND *a2, int a3)
{
  unsigned int v4; // ebp
  int v5; // esi
  const struct tagWND *v6; // rdx
  const struct tagWND *NonChildAncestor; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *SysMenuPtr; // rax
  const struct tagWND *v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( a3 == 2 )
  {
    v6 = (const struct tagWND *)(unsigned int)((_DWORD)a2 - 161);
    if ( (_DWORD)v6 )
    {
      if ( (_DWORD)v6 != 2 )
      {
        return;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0
        || WindowArrangement::MoveWithArrangementAllowed(a1, v6) && IsArranged(a1) )
      {
        goto LABEL_31;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 1) == 0 )
      {
        return;
      }
      v5 = 61488;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && (*((_DWORD *)a1 + 95) & 0x2000) != 0 )
      {
        return;
      }
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor((__int64)a1);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
        BugCheckParameter3,
        (__int64)NonChildAncestor);
      xxxActivateWindowWithOptions(NonChildAncestor, 0, 0, 0, 0);
      v5 = 61456;
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
    }
    goto LABEL_35;
  }
  if ( a3 == 3 || a3 == 5 || a3 == 6 || a3 == 7 )
  {
    if ( (((_DWORD)a2 - 161) & 0xFFFFFFFD) != 0 )
    {
      return;
    }
    if ( a3 != 3 )
    {
      if ( a3 != 5 && (unsigned int)(a3 - 6) > 1 )
      {
        return;
      }
      goto LABEL_31;
    }
    if ( (_DWORD)a2 != 163 )
    {
      goto LABEL_31;
    }
    v5 = 61536;
LABEL_35:
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
    {
      xxxSetSysMenu(a1, (__int64)a2);
      SysMenuPtr = (_QWORD *)xxxGetSysMenuPtr(a1, v9);
      if ( (GetMenuState(SysMenuPtr, (unsigned __int16)v5 & 0xFFF0) & 3) != 0 )
      {
        if ( v5 != 61456 )
        {
          return;
        }
        v12 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v12 + 30) & 4) == 0
          || (*(_BYTE *)(v12 + 31) & 1) == 0
          || !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v11)
          && !ShellWindowManagement::WindowSubjectToBehavior((__int64)a1, 4LL, 0, 1) )
        {
          return;
        }
      }
    }
LABEL_31:
    xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 1);
    return;
  }
  if ( (a3 == 12 || a3 == 15)
    && (_DWORD)a2 == 163
    && WindowArrangement::SizeWithSnapAllowed(a1, a2)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 )
  {
    if ( IsWindowVerticallyMaximized((struct tagRECT *)a1) )
    {
      v4 = 19;
    }
    else
    {
      v4 = 18;
    }
    xxxArrangeWindow(a1, (const struct tagWND *)v4);
  }
}

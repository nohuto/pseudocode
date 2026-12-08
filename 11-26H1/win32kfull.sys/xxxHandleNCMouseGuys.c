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
  void **v3; // r9
  __int64 v4; // r14
  void **v5; // r15
  unsigned int v7; // ebp
  unsigned int v8; // esi
  const struct tagWND *v9; // rdx
  const struct tagWND *NonChildAncestor; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD *SysMenuPtr; // rax
  const struct tagWND *v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = (unsigned int)a3;
  v5 = v3;
  if ( a3 == 2 )
  {
    v9 = (const struct tagWND *)(unsigned int)((_DWORD)a2 - 161);
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 != 2 )
      {
        return;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0
        || WindowArrangement::MoveWithArrangementAllowed(a1, v9) && IsArranged(a1) )
      {
        v8 = 61728;
        goto LABEL_33;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 1) == 0 )
      {
        return;
      }
      v8 = 61488;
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
      v8 = 61456;
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
    }
    goto LABEL_37;
  }
  if ( a3 == 3 || a3 == 5 || a3 == 6 || a3 == 7 )
  {
    if ( (((_DWORD)a2 - 161) & 0xFFFFFFFD) != 0 )
    {
      return;
    }
    if ( a3 != 3 )
    {
      if ( a3 != 5 )
      {
        if ( a3 == 6 )
        {
          v8 = 61568;
        }
        else
        {
          v8 = 61552;
        }
        goto LABEL_33;
      }
      goto LABEL_24;
    }
    if ( (_DWORD)a2 != 163 )
    {
LABEL_24:
      v8 = 61584;
      goto LABEL_33;
    }
    v8 = 61536;
LABEL_37:
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
    {
      xxxSetSysMenu(a1, (__int64)a2);
      SysMenuPtr = (_QWORD *)xxxGetSysMenuPtr(a1, v12);
      if ( (GetMenuState(SysMenuPtr, (unsigned __int16)v8 & 0xFFF0) & 3) != 0 )
      {
        if ( v8 != 61456 )
        {
          return;
        }
        v15 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v15 + 30) & 4) == 0
          || (*(_BYTE *)(v15 + 31) & 1) == 0
          || !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v14)
          && !ShellWindowManagement::WindowSubjectToBehavior((__int64)a1, 4LL, 0, 1) )
        {
          return;
        }
      }
    }
LABEL_33:
    xxxSendTransformableMessageTimeout((_SLIST_HEADER **)a1, 274LL, v4 | v8, v5, 0, 0, 0LL, 1, 1);
    return;
  }
  if ( (a3 == 12 || a3 == 15)
    && (_DWORD)a2 == 163
    && WindowArrangement::SizeWithSnapAllowed(a1, a2)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 )
  {
    if ( IsWindowVerticallyMaximized((struct tagRECT *)a1) )
    {
      v7 = 19;
    }
    else
    {
      v7 = 18;
    }
    xxxArrangeWindow(a1, (const struct tagWND *)v7);
  }
}

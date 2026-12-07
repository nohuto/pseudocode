/*
 * XREFs of ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?InsertIntoVisualTree@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?IsWindowOffscreen@CTopLevelWindow@@QEAA_NXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::ToggleAutoParenting(CWindowList *this, struct CWindowData *a2)
{
  int inserted; // edi
  __int64 v4; // rdx
  bool v6; // zf
  struct tagPOINT *v7; // r8
  __int64 v8; // rcx
  LONG v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (struct tagPOINT)this;
  CVisual::RemoveSelfFromParent(*((CContainerVisual ***)a2 + 55));
  *((_BYTE *)a2 + 742) = *((_BYTE *)a2 + 742) & 0xF7 | ~*((_BYTE *)a2 + 742) & 8;
  inserted = CWindowList::InsertIntoVisualTree(
               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
               (struct _LIST_ENTRY *)a2);
  if ( inserted < 0 )
  {
    v4 = 8733LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)inserted);
    return (unsigned int)inserted;
  }
  inserted = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                        + 59)
                                                                     + 264LL))(
               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
               a2);
  if ( inserted < 0 )
  {
    v4 = 8734LL;
    goto LABEL_3;
  }
  v6 = (*((_BYTE *)a2 + 742) & 8) == 0;
  v7 = (struct tagPOINT *)*((_QWORD *)a2 + 55);
  v11 = 0LL;
  if ( v6 )
  {
    if ( CTopLevelWindow::IsWindowOffscreen((CTopLevelWindow *)v7) )
    {
      v9 = -32000;
      v11.x = -32000;
    }
    else
    {
      v11.x = *((_DWORD *)a2 + 12);
      v9 = *((_DWORD *)a2 + 13);
    }
    v11.y = v9;
  }
  else
  {
    v8 = *((_QWORD *)a2 + 75);
    v11 = v7[7];
    v11.x -= *(_DWORD *)(v8 + 48);
    v11.y -= *(_DWORD *)(v8 + 52);
  }
  CVisual::SetOffset(v7, &v11);
  return 0LL;
}

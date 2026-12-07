/*
 * XREFs of ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ?ConnectToParent@CVisual@@QEAAJ_N@Z
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?ShouldHitTest@CTopLevelWindow@@AEBA_NXZ
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 *     ?Unhide@CVisual@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::ShowWindow(CTopLevelWindow *this, char a2)
{
  char *v2; // rsi
  CVisual *v5; // rcx
  char v6; // dl
  bool ShouldHitTest; // al
  CVisual *v8; // r8
  unsigned int v9; // r14d
  CCaptureBorderVisual **v10; // rcx
  char v11; // dl
  __int64 v12; // rdx
  CContainerVisual *v13; // rcx
  __int64 result; // rax

  v2 = (char *)this + 696;
  if ( *((char *)this + 184) >= 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)v2 + 740LL) & 1) != 0 )
    {
      a2 = 0;
    }
  }
  else
  {
    a2 = 1;
  }
  if ( a2 )
  {
    v5 = (CVisual *)*((_QWORD *)this + 26);
    v6 = 1;
    goto LABEL_11;
  }
  ShouldHitTest = CTopLevelWindow::ShouldHitTest(this);
  v5 = v8;
  if ( !ShouldHitTest )
  {
    v6 = 0;
LABEL_11:
    v9 = CVisual::ConnectToParent(v5, v6);
    if ( (*((_BYTE *)this + 184) & 1) != 0 )
    {
      CVisual::Unhide(this);
      *((_BYTE *)this + 184) &= ~1u;
    }
    goto LABEL_13;
  }
  v9 = CVisual::ConnectToParent(v8, 1);
  if ( (*((_BYTE *)this + 184) & 1) == 0 )
  {
    CVisual::Hide(this);
    *((_BYTE *)this + 184) |= 1u;
  }
LABEL_13:
  v10 = *(CCaptureBorderVisual ***)(*(_QWORD *)v2 + 464LL);
  if ( v10 )
  {
    v11 = a2 && (*((_BYTE *)this + 185) & 1) == 0;
    CProjectionBorderVisualShim::Show(v10, v11);
    v12 = *(_QWORD *)(*(_QWORD *)v2 + 464LL);
    v13 = *(CContainerVisual **)(v12 + 24);
    if ( v13 )
    {
      CContainerVisual::InsertChildAfter(v13, (CBaseObject ***)v12, (CBaseObject ***)this);
    }
  }
  result = v9;
  *((_BYTE *)this + 776) = 1;
  return result;
}

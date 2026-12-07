/*
 * XREFs of ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?OnIconUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 */

__int64 __fastcall CWindowIconic::OnIconUpdated(CWindowIconic *this, char a2)
{
  int CentralImage; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)(*((_QWORD *)this + 10) + 152LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 152LL);
  *(_QWORD *)(*((_QWORD *)this + 10) + 160LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 160LL);
  if ( a2 && !*((_DWORD *)this + 4) )
  {
    CentralImage = CWindowIconic::LoadCentralImage(this);
    if ( CentralImage < 0 )
    {
      v5 = 615LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowiconic.cpp",
        (const char *)(unsigned int)CentralImage);
      return (unsigned int)CentralImage;
    }
    CentralImage = CWindowIconic::UpdateClientArea(this);
    if ( CentralImage < 0 )
    {
      v5 = 618LL;
      goto LABEL_5;
    }
    CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 13));
  }
  CTopLevelWindow::OnIconUpdated(*((CTopLevelWindow **)this + 11));
  if ( a2 )
  {
    CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
  }
  return 0LL;
}

/*
 * XREFs of ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callers:
 *     ?UpdateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 *     ?WindowZOrderChanged@CProjectedShadowScene@@QEAAXXZ
 * Callees:
 *     ?GetLowestProjectedShadowCasterWindowForDesktop@CWindowList@@QEAAPEAVCTopLevelWindow@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectedShadowScene::ZOrderProjectedShadowReceiverVisual(CProjectedShadowScene *this)
{
  struct CTopLevelWindow *LowestProjectedShadowCasterWindowForDesktop; // rax
  __int64 v3; // rcx
  int inserted; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 64) && *((_QWORD *)this + 7) )
  {
    LowestProjectedShadowCasterWindowForDesktop = CWindowList::GetLowestProjectedShadowCasterWindowForDesktop(
                                                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                                    *((_QWORD *)this + 2));
    if ( LowestProjectedShadowCasterWindowForDesktop
      && (v3 = *((_QWORD *)LowestProjectedShadowCasterWindowForDesktop + 3)) != 0 )
    {
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(v3 + 136),
                   *((CBaseObject ****)this + 7),
                   (CBaseObject ***)LowestProjectedShadowCasterWindowForDesktop,
                   0);
      if ( inserted < 0 )
      {
        v5 = 156LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectedshadowscene.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
    }
    else
    {
      inserted = CVisual::RemoveSelfFromParent(*((CContainerVisual ***)this + 7));
      if ( inserted < 0 )
      {
        v5 = 162LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}

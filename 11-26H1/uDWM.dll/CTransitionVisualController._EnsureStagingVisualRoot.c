/*
 * XREFs of ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 * Callers:
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 * Callees:
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransitionVisualController::_EnsureStagingVisualRoot(CTransitionVisualController *this)
{
  struct tagPOINT v1; // rbx
  signed __int32 inserted; // edi
  int v4; // eax
  struct tagPOINT *v5; // rcx
  unsigned int v6; // eax
  CContainerVisual *v7; // rcx
  struct tagPOINT v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  inserted = 0;
  v9 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    return (unsigned int)inserted;
  }
  inserted = CTransitionVisualController::_EnsureTransitionVisualRoot(this);
  if ( inserted < 0 )
  {
    v6 = 661;
    goto LABEL_11;
  }
  v4 = CContainerVisual::Create((struct CContainerVisual **)&v9);
  v1 = v9;
  inserted = v4;
  if ( v4 < 0 )
  {
    v6 = 662;
    goto LABEL_11;
  }
  inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 1), *(CBaseObject ****)&v9, 0LL);
  if ( inserted < 0 )
  {
    v6 = 665;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      inserted,
      v6,
      0LL);
    if ( !*(_QWORD *)&v1 )
    {
      return (unsigned int)inserted;
    }
    v7 = (CContainerVisual *)*((_QWORD *)this + 1);
    if ( *(CContainerVisual **)(*(_QWORD *)&v1 + 24LL) == v7 )
    {
      CContainerVisual::RemoveChild(v7, *(struct CVisualProxy ***)&v1);
    }
    goto LABEL_14;
  }
  *((struct tagPOINT *)this + 18) = v1;
  if ( v1 )
  {
    CBaseObject::AddRef(*(CBaseObject **)&v1);
  }
  v5 = (struct tagPOINT *)*((_QWORD *)this + 18);
  v9.x = -32000;
  v9.y = -32000;
  CVisual::SetOffset(v5, &v9);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 48LL))(*((_QWORD *)this + 18));
LABEL_14:
  if ( v1 )
  {
    CBaseObject::Release(*(CBaseObject **)&v1);
  }
  return (unsigned int)inserted;
}

/*
 * XREFs of ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?DestroyWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     wil::details::lambda_call__CTopLevelWindow::CreateWindowTarget_::_15_::_lambda_1___::_lambda_call__CTopLevelWindow::CreateWindowTarget_::_15_::_lambda_1___
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CTopLevelWindow::DestroyWindowTarget(CTopLevelWindow *this)
{
  CContainerVisual *v2; // rcx
  struct CVisualProxy **v3; // rdx
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx

  v2 = (CContainerVisual *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    v3 = (struct CVisualProxy **)*((_QWORD *)this + 93);
    if ( v3 )
    {
      CContainerVisual::RemoveChild(v2, v3);
    }
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 93);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 93) = 0LL;
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 94);
  if ( v5 )
  {
    CBaseObject::Release(v5);
    *((_QWORD *)this + 94) = 0LL;
  }
  return 0LL;
}

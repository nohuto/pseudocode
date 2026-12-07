/*
 * XREFs of ?ForceDisconnectClientArea@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?ForceDisconnectClientNode@CWindowData@@QEAAXXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::ForceDisconnectClientArea(CTopLevelWindow *this)
{
  struct CVisualProxy **v1; // rdx
  CContainerVisual *v3; // rcx
  CBaseObject *v4; // rcx

  v1 = (struct CVisualProxy **)*((_QWORD *)this + 58);
  if ( v1 )
  {
    v3 = v1[3];
    if ( v3 )
    {
      CContainerVisual::RemoveChild(v3, v1);
    }
    v4 = (CBaseObject *)*((_QWORD *)this + 58);
    if ( v4 )
    {
      CBaseObject::Release(v4);
      *((_QWORD *)this + 58) = 0LL;
    }
  }
}

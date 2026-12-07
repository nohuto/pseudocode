/*
 * XREFs of ??_GFacadeWindow@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FacadeWindow@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

FacadeWindow *__fastcall FacadeWindow::`scalar deleting destructor'(FacadeWindow *this, char a2)
{
  FacadeWindow::~FacadeWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

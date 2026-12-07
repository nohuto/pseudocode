/*
 * XREFs of ?IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetArrangementBasedViewState@CSnappedWindow@@AEAAJPEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z
 */

bool __fastcall CSnappedWindow::IsMinimizedWindow(CSnappedWindow *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)CSnappedWindow::_GetArrangementBasedViewState(this, (enum ARRANGEMENT_BASED_VIEW_STATE *)&v3) >= 0 )
  {
    return v3 == 1;
  }
  return v1;
}

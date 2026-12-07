/*
 * XREFs of ?IsMaximizedOrSnapped@CTopLevelWindow@@QEBA_NXZ
 * Callers:
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::IsMaximizedOrSnapped(CTopLevelWindow *this)
{
  __int64 v1; // rdx
  bool result; // al

  if ( (*((_BYTE *)this + 568) & 0x20) != 0 )
  {
    return 1;
  }
  v1 = *((_QWORD *)this + 87);
  result = 0;
  if ( v1 )
  {
    if ( (*(_DWORD *)(v1 + 124) & 0x1000) != 0 )
    {
      return 1;
    }
  }
  return result;
}

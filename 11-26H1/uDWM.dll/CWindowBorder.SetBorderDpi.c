/*
 * XREFs of ?SetBorderDpi@CWindowBorder@@QEAAJH@Z
 * Callers:
 *     ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 * Callees:
 *     ?UpdateStyle@CProjectionBorderVisual@@QEAAXXZ
 */

__int64 __fastcall CWindowBorder::SetBorderDpi(CWindowBorder *this, int a2)
{
  if ( a2 != *((_DWORD *)this + 63) )
  {
    *((_DWORD *)this + 63) = a2;
    CProjectionBorderVisual::UpdateStyle(this);
  }
  return 0LL;
}

/*
 * XREFs of ?Release@CSharePointView@@UEAAKXZ
 * Callers:
 *     ?Release@CSharePointView@@W7EAAKXZ
 *     ?Release@CSharePointView@@WBA@EAAKXZ
 *     ?Release@CSharePointView@@WBI@EAAKXZ
 *     ?Release@CSharePointView@@WCA@EAAKXZ
 *     ?Release@CSharePointView@@WCI@EAAKXZ
 *     ?Release@CSharePointView@@WDA@EAAKXZ
 *     ?Release@CSharePointView@@WDI@EAAKXZ
 *     ?Release@CSharePointView@@WEA@EAAKXZ
 *     ?Release@CSharePointView@@WEI@EAAKXZ
 *     SHELL32_CreateSharePointView
 * Callees:
 *     ??_GCSharePointView@@EEAAPEAXI@Z
 */

__int64 __fastcall CSharePointView::Release(CSharePointView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
  {
    CSharePointView::`scalar deleting destructor'(this, 1);
  }
  return v1;
}

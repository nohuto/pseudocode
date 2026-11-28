/*
 * XREFs of ?SetLocation@CNavigationBar@@UEAAJPEAUIShellItem@@@Z @ 0x180441AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_UpdateCommandBarVisibility@CNavigationBar@@AEAAJXZ @ 0x180442608 (-_UpdateCommandBarVisibility@CNavigationBar@@AEAAJXZ.c)
 *     ?_UpdateUpButton@CNavigationBar@@AEAAXXZ @ 0x180442774 (-_UpdateUpButton@CNavigationBar@@AEAAXXZ.c)
 */

__int64 __fastcall CNavigationBar::SetLocation(CNavigationBar *this, struct IShellItem *a2)
{
  int updated; // ebx

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 3, (__int64)a2);
  updated = CNavigationBar::_UpdateCommandBarVisibility((CNavigationBar *)((char *)this - 24));
  if ( updated >= 0 )
    CNavigationBar::_UpdateUpButton((CNavigationBar *)((char *)this - 24));
  return (unsigned int)updated;
}

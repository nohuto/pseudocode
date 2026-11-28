/*
 * XREFs of ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z @ 0x1803E5730
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnItemClick(CProperTreeHost *this, struct IShellItem *a2, char a3, char a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a4 & 3) == 1 && (a3 & 0x66) != 0 )
    return CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 328), a2);
  return result;
}

/*
 * XREFs of ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z @ 0x1803B2B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnItemClick(CProperTreeHost *this, IUnknown *a2, char a3, char a4)
{
  unsigned int v4; // r10d

  v4 = 1;
  if ( (a4 & 3u) - 1 <= 1 && (a3 & 0x66) != 0 )
    return (unsigned int)CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 336), a2, a4);
  return v4;
}

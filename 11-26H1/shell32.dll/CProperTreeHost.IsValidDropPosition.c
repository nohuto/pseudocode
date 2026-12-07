/*
 * XREFs of ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 * Callees:
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ
 */

char __fastcall CProperTreeHost::IsValidDropPosition(CProperTreeHost *this, int a2, int a3)
{
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]
  char v8; // [rsp+28h] [rbp-10h]

  CProperTreeHost::GetPinnedSection(this, (__int64)&v6);
  if ( !v8 )
  {
    return 0;
  }
  if ( a3 < v6 || a3 >= v7 )
  {
    if ( a2 <= v6 || a2 > v7 )
    {
      return 0;
    }
  }
  else if ( a2 <= v6 || a2 >= v7 )
  {
    return 0;
  }
  return 1;
}

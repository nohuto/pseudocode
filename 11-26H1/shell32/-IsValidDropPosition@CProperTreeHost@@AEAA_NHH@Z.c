/*
 * XREFs of ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803B1C70
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803B2650 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803B2730 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803B2940 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x1803B18B8 (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 */

char __fastcall CProperTreeHost::IsValidDropPosition(CProperTreeHost *this, int a2, int a3)
{
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]
  char v8; // [rsp+28h] [rbp-10h]

  CProperTreeHost::GetPinnedSection(this, (__int64)&v6);
  if ( !v8 )
    return 0;
  if ( a3 < v6 || a3 >= v7 )
  {
    if ( a2 <= v6 || a2 > v7 )
      return 0;
  }
  else if ( a2 <= v6 || a2 >= v7 )
  {
    return 0;
  }
  return 1;
}

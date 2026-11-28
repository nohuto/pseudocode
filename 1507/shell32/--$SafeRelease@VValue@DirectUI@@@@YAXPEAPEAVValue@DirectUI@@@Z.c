/*
 * XREFs of ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1800F1008
 * Callers:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x1800F0750 (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x1800F0DB0 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<DirectUI::Value>(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    DirectUI::Value::Release(v1);
}

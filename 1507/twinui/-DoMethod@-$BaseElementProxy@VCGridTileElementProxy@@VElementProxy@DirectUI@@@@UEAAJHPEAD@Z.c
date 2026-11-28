/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x18035729C
 * Callers:
 *     ?DoMethod@CGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180357440 (-DoMethod@CGridTileElementProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsPatternSupported@?$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@QEAAJHPEA_N@Z @ 0x1803576DC (-IsPatternSupported@-$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@QEAAJHP.c)
 */

int __fastcall BaseElementProxy<CGridTileElementProxy,DirectUI::ElementProxy>::DoMethod(
        DirectUI::ElementProxy *a1,
        int a2,
        unsigned int *a3)
{
  if ( a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3);
  if ( a2 == 10 )
    return BaseElementProxy<CGridTileElementProxy,DirectUI::ElementProxy>::IsPatternSupported(
             a1,
             *a3,
             *((_QWORD *)a3 + 1));
  return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
}

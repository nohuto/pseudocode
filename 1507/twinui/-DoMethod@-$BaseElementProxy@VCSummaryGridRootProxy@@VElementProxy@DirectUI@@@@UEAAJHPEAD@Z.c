/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VCSummaryGridRootProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x1802EDBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsPatternSupported@?$BaseElementProxy@VCSummaryGridRootProxy@@VElementProxy@DirectUI@@@@QEAAJHPEA_N@Z @ 0x1802EE1D0 (-IsPatternSupported@-$BaseElementProxy@VCSummaryGridRootProxy@@VElementProxy@DirectUI@@@@QEAAJHP.c)
 */

int __fastcall BaseElementProxy<CSummaryGridRootProxy,DirectUI::ElementProxy>::DoMethod(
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
    return BaseElementProxy<CSummaryGridRootProxy,DirectUI::ElementProxy>::IsPatternSupported(
             a1,
             *a3,
             *((_QWORD *)a3 + 1));
  return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
}

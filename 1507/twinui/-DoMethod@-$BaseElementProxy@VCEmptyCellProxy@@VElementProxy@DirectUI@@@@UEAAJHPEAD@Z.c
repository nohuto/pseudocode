/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VCEmptyCellProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x180305A08
 * Callers:
 *     ?DoMethod@CEmptyCellProxy@@UEAAJHPEAD@Z @ 0x1803048E0 (-DoMethod@CEmptyCellProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180305AA0 (-DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall BaseElementProxy<CEmptyCellProxy,DirectUI::ElementProxy>::DoMethod(
        DirectUI::ElementProxy *a1,
        int a2,
        unsigned int *a3)
{
  _BYTE *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax

  if ( a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3,
             0LL);
  if ( a2 != 10 )
    return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
  v5 = (_BYTE *)*((_QWORD *)a3 + 1);
  v6 = *a3;
  *v5 = 0;
  v7 = DirectUI::Schema::PatternFromPatternId(v6);
  return DirectUI::ElementProxy::IsPatternSupported(a1, v7, v5);
}

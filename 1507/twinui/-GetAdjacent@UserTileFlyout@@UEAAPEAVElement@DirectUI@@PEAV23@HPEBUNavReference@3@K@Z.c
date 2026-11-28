/*
 * XREFs of ?GetAdjacent@UserTileFlyout@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18030E2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct DirectUI::Element *__fastcall UserTileFlyout::GetAdjacent(
        UserTileFlyout *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rdi

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(this, 0LL, a3, a4, a5);
  v8 = StrToID(L"ChoiceList");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                       Descendent,
                                       0LL,
                                       a3,
                                       a4,
                                       a5);
}

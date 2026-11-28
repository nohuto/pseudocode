/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x18001E620
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180031D14 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, int a3)
{
  _QuerySourceCreateFromKey(
    *((HKEY *)this + 6),
    *((const unsigned __int16 **)this + 5),
    a3,
    (struct IQuerySource **)this + 24);
  return CAssocProgidElement::_InitProgid(this, L"Unknown", 0);
}

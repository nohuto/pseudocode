/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x18002FD80
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSystemExtElement::_InitSource(CAssocSystemExtElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((HKEY *)this + 6),
           L"SystemFileAssociations",
           *((const unsigned __int16 **)this + 5),
           (struct IQuerySource **)this + 3);
}

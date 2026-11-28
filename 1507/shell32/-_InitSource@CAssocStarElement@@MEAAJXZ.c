/*
 * XREFs of ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x18001B740
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocStarElement::_InitSource(CAssocStarElement *this, __int64 a2, int a3)
{
  return _QuerySourceCreateFromKey(*((HKEY *)this + 6), L"*", a3, (struct IQuerySource **)this + 3);
}

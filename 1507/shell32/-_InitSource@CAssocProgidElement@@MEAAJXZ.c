/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180031280
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  __int64 v1; // rdx
  const unsigned __int16 *v2; // rcx
  int v3; // r8d
  CAssocProgidElement *v4; // r9

  if ( !(unsigned int)IsFileExtension(this[5]) || (*((_BYTE *)v4 + 204) & 4) != 0 )
    return CAssocProgidElement::_InitProgid(v4, v2, 1);
  else
    return CAssocProgidElement::_MapExtensionToUserDefault(v4, v1, v3);
}

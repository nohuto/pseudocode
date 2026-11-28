/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180030CA4
 * Callers:
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x18001E620 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030E24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180031280 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180030D50 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030E24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180031D14 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, const unsigned __int16 *a2, char a3)
{
  const unsigned __int16 *v4; // rbp
  int v6; // edi
  int v7; // r8d
  HKEY v8; // rax
  int v9; // r8d
  HKEY v10; // rsi

  v4 = (const unsigned __int16 *)((char *)this + 208);
  v6 = StringCchCopyW((unsigned __int16 *)this + 104, 0x104uLL, a2);
  if ( v6 < 0 )
    return (unsigned int)v6;
  if ( (*((_BYTE *)this + 204) & 2) != 0 )
    return (unsigned int)_QuerySourceCreateFromKey(*((HKEY *)this + 6), v4, v7, (struct IQuerySource **)this + 3);
  if ( a3 )
    return (unsigned int)CAssocProgidElement::_MapProgIdToUserDefault(this);
  v6 = -2147024894;
  v8 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
  v10 = v8;
  if ( v8 )
  {
    v6 = _QuerySourceCreateFromKey(v8, 0LL, v9, (struct IQuerySource **)this + 3);
    RegCloseKey(v10);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ??$CreateAndInit@VUserTile@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18010A0BC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VUserTile@@VElement@DirectUI@@V?$StandardCreator@VUserTile@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180109EF0 (-CreateInstance@-$ClassInfo@VUserTile@@VElement@DirectUI@@V-$StandardCreator@VUserTile@@@3@@Dire.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0UserTile@@QEAA@XZ @ 0x18010A9F0 (--0UserTile@@QEAA@XZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<UserTile,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  UserTile *v7; // rax
  DirectUI::Element *v8; // rdi
  int v9; // ebx

  *a4 = 0LL;
  v7 = (UserTile *)DirectUI::AccHAllocAndZero((DirectUI *)0x138);
  v8 = v7;
  if ( v7 )
  {
    UserTile::UserTile(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 >= 0 )
      v9 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(v8);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

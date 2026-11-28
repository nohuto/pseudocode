/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUserTileFlyout@@VElement@DirectUI@@V?$StandardCreator@VUserTileFlyout@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18030E0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0UserTileFlyout@@QEAA@XZ @ 0x18030DC24 (--0UserTileFlyout@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<UserTileFlyout,DirectUI::Element,DirectUI::StandardCreator<UserTileFlyout>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  UserTileFlyout *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (UserTileFlyout *)DirectUI::AccHAllocAndZero((DirectUI *)0x108);
  v8 = v7;
  if ( v7 )
  {
    UserTileFlyout::UserTileFlyout(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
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

/*
 * XREFs of ??0UserTileFlyout@@QEAA@XZ @ 0x18030DC24
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VUserTileFlyout@@VElement@DirectUI@@V?$StandardCreator@VUserTileFlyout@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18030E0F0 (-CreateInstance@-$ClassInfo@VUserTileFlyout@@VElement@DirectUI@@V-$StandardCreator@VUserTileFlyo.c)
 *     ?_InitializeDUI@CUserTileFlyoutHost@@AEAAJXZ @ 0x18030F2F4 (-_InitializeDUI@CUserTileFlyoutHost@@AEAAJXZ.c)
 * Callees:
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18010B944 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

UserTileFlyout *__fastcall UserTileFlyout::UserTileFlyout(UserTileFlyout *this)
{
  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)this);
  *(_QWORD *)this = &UserTileFlyout::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 216) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  return this;
}

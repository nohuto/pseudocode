/*
 * XREFs of ?_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x180124164
 * Callers:
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ?OnAppsFolderUpdateHint@CGroupShaper@GridGrouping@@UEAAXXZ @ 0x1802B9C90 (-OnAppsFolderUpdateHint@CGroupShaper@GridGrouping@@UEAAXXZ.c)
 * Callees:
 *     ?Reset@CDataCache@GridGrouping@@UEAAXXZ @ 0x1801247E0 (-Reset@CDataCache@GridGrouping@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall GridGrouping::CGroupShaper::_ResetCache(GridGrouping::CGroupShaper *this)
{
  void (__fastcall *v2)(GridGrouping::CDataCache *__hidden); // rsi
  void (__fastcall *v3)(GridGrouping::CDataCache *__hidden); // rsi
  void (__fastcall *v4)(GridGrouping::CDataCache *__hidden); // rsi
  void (__fastcall *v5)(GridGrouping::CDataCache *__hidden); // rsi
  void (__fastcall *v6)(GridGrouping::CDataCache *__hidden); // rdi

  v2 = *(void (__fastcall **)(GridGrouping::CDataCache *__hidden))(*((_QWORD *)this + 32) + 24LL);
  if ( v2 == GridGrouping::CDataCache::Reset )
    GridGrouping::CDataCache::Reset((GridGrouping::CGroupShaper *)((char *)this + 256));
  else
    v2((GridGrouping::CGroupShaper *)((char *)this + 256));
  v3 = *(void (__fastcall **)(GridGrouping::CDataCache *__hidden))(*((_QWORD *)this + 44) + 24LL);
  if ( v3 == GridGrouping::CDataCache::Reset )
    GridGrouping::CDataCache::Reset((GridGrouping::CGroupShaper *)((char *)this + 352));
  else
    v3((GridGrouping::CGroupShaper *)((char *)this + 352));
  v4 = *(void (__fastcall **)(GridGrouping::CDataCache *__hidden))(*((_QWORD *)this + 48) + 24LL);
  if ( v4 == GridGrouping::CDataCache::Reset )
    GridGrouping::CDataCache::Reset((GridGrouping::CGroupShaper *)((char *)this + 384));
  else
    v4((GridGrouping::CGroupShaper *)((char *)this + 384));
  v5 = *(void (__fastcall **)(GridGrouping::CDataCache *__hidden))(*((_QWORD *)this + 36) + 24LL);
  if ( v5 == GridGrouping::CDataCache::Reset )
    GridGrouping::CDataCache::Reset((GridGrouping::CGroupShaper *)((char *)this + 288));
  else
    v5((GridGrouping::CGroupShaper *)((char *)this + 288));
  v6 = *(void (__fastcall **)(GridGrouping::CDataCache *__hidden))(*((_QWORD *)this + 56) + 24LL);
  if ( v6 == GridGrouping::CDataCache::Reset )
    GridGrouping::CDataCache::Reset((GridGrouping::CGroupShaper *)((char *)this + 448));
  else
    v6((GridGrouping::CGroupShaper *)((char *)this + 448));
}

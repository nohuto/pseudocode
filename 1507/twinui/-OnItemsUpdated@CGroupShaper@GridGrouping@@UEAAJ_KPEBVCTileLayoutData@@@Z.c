/*
 * XREFs of ?OnItemsUpdated@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B9F10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z @ 0x1802BB84C (-_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z.c)
 *     ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4 (-_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::OnItemsUpdated(
        GridGrouping::CGroupShaper *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  int v4; // ebx

  if ( *((_BYTE *)this + 48) )
  {
    v4 = GridGrouping::CGroupShaper::_OnItemsUpdated(this, a2, a3);
    if ( v4 >= 0 )
      GridGrouping::CGroupShaper::CRefreshTrigger::_OnChange((GridGrouping::CGroupShaper *)((char *)this + 488), this);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64, const struct CTileLayoutData *))(**((_QWORD **)this + 4) + 32LL))(
                           *((_QWORD *)this + 4),
                           a2,
                           a3);
  }
  return (unsigned int)v4;
}

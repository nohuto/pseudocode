/*
 * XREFs of ?_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z @ 0x1802BB84C
 * Callers:
 *     ?OnItemsAdded@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B9E10 (-OnItemsAdded@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z @ 0x1802B9E90 (-OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z.c)
 *     ?OnItemsUpdated@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B9F10 (-OnItemsUpdated@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 */

void __fastcall GridGrouping::CGroupShaper::CRefreshTrigger::_OnChange(
        GridGrouping::CGroupShaper::CRefreshTrigger *this,
        struct GridGrouping::CGroupShaper *a2)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( SystemTime.wDay != *((_WORD *)this + 4)
    || SystemTime.wMonth != *((_WORD *)this + 2)
    || SystemTime.wYear != *((_WORD *)this + 1) )
  {
    if ( *(_BYTE *)this )
    {
      GridGrouping::CGroupShaper::Refresh(a2);
      GetLocalTime((LPSYSTEMTIME)((char *)this + 2));
    }
  }
}

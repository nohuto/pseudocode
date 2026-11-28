/*
 * XREFs of ?_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z @ 0x1802BB77C
 * Callers:
 *     ?OnItemDeleteHint@CGroupShaper@GridGrouping@@UEAAXI@Z @ 0x1802B9D30 (-OnItemDeleteHint@CGroupShaper@GridGrouping@@UEAAXI@Z.c)
 *     ?OnItemUpdateHint@CGroupShaper@GridGrouping@@UEAAJI@Z @ 0x1802B9DC0 (-OnItemUpdateHint@CGroupShaper@GridGrouping@@UEAAJI@Z.c)
 *     ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4 (-_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall GridGrouping::CGroupShaper::_InvalidateCache(GridGrouping::CGroupShaper *this, unsigned int a2)
{
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 32) + 16LL))((char *)this + 256, a2);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 44) + 16LL))((char *)this + 352, a2);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 48) + 16LL))((char *)this + 384, a2);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 36) + 16LL))((char *)this + 288, a2);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 56) + 16LL))((char *)this + 448, a2);
}

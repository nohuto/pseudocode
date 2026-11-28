/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x18014D590
 * Callers:
 *     ?Stop@CPublishedItemsService@@UEAAJXZ @ 0x18014D580 (-Stop@CPublishedItemsService@@UEAAJXZ.c)
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x18014D6C0 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 13LL, &WPP_233039298a162bf3ab717bda22157054_Traceguids);
  }
  return 0LL;
}

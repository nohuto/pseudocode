/*
 * XREFs of ?_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z @ 0x180115930
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0 (-OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ScrollView@CTileController@@AEAAJW4SCROLL_VIEW_MODE@@I@Z @ 0x18059187C (-_ScrollView@CTileController@@AEAAJW4SCROLL_VIEW_MODE@@I@Z.c)
 */

__int64 __fastcall CTileController::_RestoreScrollPosition(CTileController *this, const struct CScrollPosition *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)a2 + 56) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 600LL))(*((_QWORD *)this + 18));
    return CTileController::_ScrollView(this, 2LL, *(unsigned int *)a2);
  }
  return result;
}

/*
 * XREFs of ?OnTileGroupRenamed@CTileController@@UEAAJ_KPEBG@Z @ 0x18058E580
 * Callers:
 *     ?OnSyncGroupNames@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E130 (-OnSyncGroupNames@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::OnTileGroupRenamed(CTileController *this, __int64 a2, const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(**((_QWORD **)this + 8) + 248LL))(
           *((_QWORD *)this + 8),
           a2,
           a3);
}

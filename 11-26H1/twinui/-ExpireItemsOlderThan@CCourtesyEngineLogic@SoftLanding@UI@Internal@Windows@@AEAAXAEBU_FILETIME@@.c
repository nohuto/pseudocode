/*
 * XREFs of ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x180342544
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803425A0 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180342A88 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  int v4; // eax
  FILETIME FileTime1; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v4 = *((_DWORD *)this + 16);
    if ( !v4 )
      break;
    FileTime1 = *(FILETIME *)(*((_QWORD *)this + 7) + 8LL * (unsigned int)(v4 - 1));
    if ( CompareFileTime(&FileTime1, a2) > 0 )
      break;
    --*((_DWORD *)this + 16);
  }
}

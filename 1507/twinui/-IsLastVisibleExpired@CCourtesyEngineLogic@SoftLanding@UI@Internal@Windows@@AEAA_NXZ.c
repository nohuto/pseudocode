/*
 * XREFs of ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1804B4B08
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1804B4A40 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 * Callees:
 *     ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x1804B461C (--$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 */

char __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  char v2; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime2 = SystemTimeAsFileTime;
  SystemTimeAsFileTime = (_FILETIME)(*((_QWORD *)this + 5) + *(_QWORD *)((char *)this + 68));
  v2 = 0;
  if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) <= 0 )
  {
    v2 = 1;
    SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>((int *)this + 12);
  }
  return v2;
}

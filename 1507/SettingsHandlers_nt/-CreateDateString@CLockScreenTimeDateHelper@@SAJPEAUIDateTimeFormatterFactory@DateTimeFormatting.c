/*
 * XREFs of ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x1801F1428
 * Callers:
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801F14D0 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x1801F1634 (-GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTi.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801F1AB8 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::CreateDateString(
        __int64 *a1,
        const struct _SYSTEMTIME *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned __int16 **a14)
{
  __int64 v16; // rax
  int FormattedString; // ebx
  const unsigned __int16 *v18; // rcx
  struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *v20[5]; // [rsp+30h] [rbp-28h] BYREF

  v20[0] = 0LL;
  *a14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  v16 = *a1;
  v20[0] = 0LL;
  FormattedString = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, int, struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter **))(v16 + 72))(
                      a1,
                      0LL,
                      3LL,
                      1LL,
                      3,
                      v20);
  if ( FormattedString >= 0 )
  {
    FormattedString = CLockScreenTimeDateHelper::GetFormattedString(a2, v20[0], a14);
    if ( FormattedString >= 0 )
      CLockScreenTimeDateHelper::HandleDigitSubstitution(v18, *a14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  return (unsigned int)FormattedString;
}

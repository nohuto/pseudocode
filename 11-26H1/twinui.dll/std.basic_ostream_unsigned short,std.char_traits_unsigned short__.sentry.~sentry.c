/*
 * XREFs of ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$0
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$0_0
 * Callees:
 *     ??1_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 */

__int64 __fastcall std::basic_ostream<unsigned short>::sentry::~sentry(__int64 *a1)
{
  if ( !std::uncaught_exception() )
  {
    std::basic_ostream<unsigned short>::_Osfx(*a1);
  }
  return std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base((__int64 **)a1);
}

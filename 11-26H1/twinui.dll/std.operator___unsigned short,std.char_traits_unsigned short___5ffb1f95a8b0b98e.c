/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z
 * Callers:
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z
 * Callees:
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  struct std::_Facet_base *v3; // rsi
  __int64 v4; // r8
  __int64 v6; // [rsp+50h] [rbp-38h] BYREF
  char v7; // [rsp+58h] [rbp-30h]
  _BYTE v8[16]; // [rsp+60h] [rbp-28h] BYREF
  char v9[16]; // [rsp+70h] [rbp-18h] BYREF

  v1 = a1;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v6, a1);
  if ( v7 )
  {
    v2 = std::ios_base::getloc(v1 + *(int *)(*(_QWORD *)v1 + 4LL), (__int64)v8);
    v3 = std::use_facet<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v2);
    std::locale::~locale((std::locale *)v8);
    try
    {
      if ( *(_BYTE *)std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::put(
                       (__int64)v3,
                       (__int64)v9) )
      {
        std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), 4LL, 0LL);
      }
    }
    catch ( ... )
    {
      LOBYTE(v4) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v4);
      v1 = a1;
    }
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v6);
  return v1;
}

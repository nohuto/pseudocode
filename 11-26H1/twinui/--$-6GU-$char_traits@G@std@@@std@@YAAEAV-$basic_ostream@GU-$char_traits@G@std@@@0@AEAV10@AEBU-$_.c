/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x180321BFC
 * Callers:
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x18032D688 (-RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x180104A74 (--1locale@std@@QEAA@XZ.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1801E5280 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1801E5FD8 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1803246BC (--$use_facet@V-$time_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // r9
  __int64 v5; // r8
  char v7; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+48h] [rbp-40h]
  __int64 *v9; // [rsp+50h] [rbp-38h] BYREF
  char v10; // [rsp+58h] [rbp-30h]
  _BYTE v11[16]; // [rsp+60h] [rbp-28h] BYREF
  char v12[16]; // [rsp+70h] [rbp-18h] BYREF

  v1 = a1;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v9, a1);
  if ( v10 )
  {
    v2 = std::ios_base::getloc(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v11);
    v3 = std::use_facet<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v2);
    std::locale::~locale((std::locale *)v11);
    v4 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
    v7 = 0;
    v8 = *(_QWORD *)(v4 + 72);
    try
    {
      if ( *(_BYTE *)std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::put(v3, v12, &v7, v4) )
        std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), 4LL, 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v5) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v5);
      v1 = a1;
    }
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v9);
  return v1;
}

/*
 * XREFs of ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18020D530
 * Callers:
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18020C540 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800111C4 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@XZ @ 0x180018AAC (--0locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18010F26C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18020D3A4 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x18020D50C (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18020DBE0 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?widen@?$ctype@G@std@@QEBAGD@Z @ 0x18020DE50 (-widen@-$ctype@G@std@@QEBAGD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_ios<unsigned short>::init(__int64 a1, __int64 a2)
{
  std::locale *v4; // rax
  std::locale *v5; // rax
  const struct std::locale::facet *v6; // rbx
  __int64 v7; // rdx
  __int64 result; // rax
  char v9; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 513;
  *(_QWORD *)(a1 + 32) = 6LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  std::ios_base::clear((std::ios_base *)a1, 0, 0);
  v4 = (std::locale *)operator new(8uLL);
  if ( v4 )
    v4 = std::locale::locale(v4);
  *(_QWORD *)(a1 + 64) = v4;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = 0LL;
  v5 = std::ios_base::getloc(a1, (std::locale *)&v9);
  v6 = std::use_facet<std::ctype<unsigned short>>(v5);
  std::locale::~locale((std::locale *)&v9);
  LOBYTE(v7) = 32;
  result = std::ctype<unsigned short>::widen(v6, v7);
  *(_WORD *)(a1 + 88) = result;
  if ( !*(_QWORD *)(a1 + 72) )
    return std::basic_ios<unsigned short>::setstate(a1, 4LL, 0LL);
  return result;
}

/*
 * XREFs of ??0_Lockit@std@@QEAA@H@Z @ 0x1800112B0
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180010F00 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x180010FC4 (-_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z.c)
 *     tidy_global @ 0x180011220 (tidy_global.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x18010F180 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18010F26C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18011001C (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x180110A34 (--Bid@locale@std@@QEAA_KXZ.c)
 * Callees:
 *     _lock_0 @ 0x18000D752 (_lock_0.c)
 *     _Mtxlock @ 0x180011CB8 (_Mtxlock.c)
 */

std::_Lockit *__fastcall std::_Lockit::_Lockit(std::_Lockit *this, int a2)
{
  *(_DWORD *)this = a2;
  if ( a2 )
  {
    if ( a2 < 4 )
      Mtxlock(&stru_18036FB70 + a2);
  }
  else
  {
    lock_0(12LL);
  }
  return this;
}

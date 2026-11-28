/*
 * XREFs of ??1_Lockit@std@@QEAA@XZ @ 0x180011340
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180010F00 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x180010FC4 (-_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z.c)
 *     tidy_global @ 0x180011220 (tidy_global.c)
 *     _std::locale::_Locimp::_Locimp_dtor_::_1_::dtor$0 @ 0x180016946 (_std--locale--_Locimp--_Locimp_dtor_--_1_--dtor$0.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x18010F180 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     _std::use_facet_std::collate_unsigned_short____::_1_::dtor$0 @ 0x18010F25A (_std--use_facet_std--collate_unsigned_short____--_1_--dtor$0.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18010F26C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     _std::use_facet_std::ctype_unsigned_short____::_1_::dtor$0 @ 0x18010F346 (_std--use_facet_std--ctype_unsigned_short____--_1_--dtor$0.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$0 @ 0x1801100B2 (_std--_Locinfo--_Locinfo_--_1_--dtor$0.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x180110500 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x180110A34 (--Bid@locale@std@@QEAA_KXZ.c)
 * Callees:
 *     _Mtxunlock @ 0x180011CC8 (_Mtxunlock.c)
 */

void __fastcall std::_Lockit::~_Lockit(std::_Lockit *this)
{
  __int64 v1; // rax

  v1 = *(int *)this;
  if ( (_DWORD)v1 )
  {
    if ( (int)v1 < 4 )
      Mtxunlock(&stru_18036FB70 + v1);
  }
  else
  {
    unlock_0(12LL);
  }
}

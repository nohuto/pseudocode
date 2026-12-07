/*
 * XREFs of ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 * Callers:
 *     ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 * Callees:
 *     ?numRect@RGNCOREOBJ@@QEBAKXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNCOREOBJ::sizeSave(REGION_CORE **this)
{
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 248LL))(*this);
  }
  else
  {
    return 16 * (unsigned int)RGNCOREOBJ::numRect(this);
  }
}

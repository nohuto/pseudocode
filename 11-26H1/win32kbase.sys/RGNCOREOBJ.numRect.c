/*
 * XREFs of ?numRect@RGNCOREOBJ@@QEBAKXZ
 * Callers:
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 *     EtwTraceLifetimeAccum
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNCOREOBJ::numRect(REGION_CORE **this)
{
  REGION_CORE *v1; // rcx
  __int64 result; // rax
  int v3; // ebx
  struct SCAN *pScan; // r8

  v1 = *this;
  if ( qword_1402ACAE8 )
  {
    return (*(__int64 (__fastcall **)(REGION_CORE *))(*qword_1402ACAE8 + 240LL))(v1);
  }
  v3 = *((_DWORD *)v1 + 6);
  pScan = REGION_CORE::get_pScan(v1);
  for ( result = 0LL; v3; --v3 )
  {
    result = (unsigned int)((*(_DWORD *)pScan >> 1) + result);
    pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
  }
  return result;
}

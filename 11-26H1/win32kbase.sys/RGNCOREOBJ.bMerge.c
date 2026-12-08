/*
 * XREFs of ?bMerge@RGNCOREOBJ@@QEAA_NAEAV1@0E@Z
 * Callers:
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     _guard_dispatch_icall
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 */

char __fastcall RGNCOREOBJ::bMerge(REGION_CORE **this, REGION_CORE **a2, REGION_CORE **a3, unsigned __int8 a4)
{
  __int64 v4; // rbx
  REGION_CORE *v5; // rdi
  int v6; // esi

  if ( !qword_1402ACAE8 )
  {
    return RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___(this, a2, a3, a4, this);
  }
  v4 = *qword_1402ACAE8;
  v5 = *this;
  v6 = (*(__int64 (__fastcall **)(REGION_CORE *, REGION_CORE *, REGION_CORE *, unsigned __int8))(*qword_1402ACAE8 + 144LL))(
         *this,
         *a2,
         *a3,
         a4);
  if ( !(*(unsigned int (__fastcall **)(REGION_CORE *))(v4 + 176))(v5) )
  {
    GrepCaptureLiveMemoryDump(0x190u, 64LL, (__int64)v5, 0LL, 0LL, 0);
  }
  return v6 != 0;
}

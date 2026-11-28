/*
 * XREFs of ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x180474924
 * Callers:
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180474B10 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z @ 0x1804754CC (-_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_EnforceNoInPageException@V_lambda_f673b80e93433fb194649c9b99eb4e3e_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_f673b80e93433fb194649c9b99eb4e3e_@@@Z @ 0x180473F48 (--$_EnforceNoInPageException@V_lambda_f673b80e93433fb194649c9b99eb4e3e_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 */

__int64 __fastcall CFileChunkMapView::GetChunkCachedAt(CFileChunkMapView *this, __int64 a2, bool *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  bool *v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  v5 = a3;
  v4[1] = &v6;
  v4[0] = this;
  v4[2] = &v5;
  *a3 = 0;
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_f673b80e93433fb194649c9b99eb4e3e_>((__int64)v4);
}

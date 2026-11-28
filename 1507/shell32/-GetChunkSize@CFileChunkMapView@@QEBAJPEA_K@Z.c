/*
 * XREFs of ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x18047497C
 * Callers:
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180474B10 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x180474F70 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z @ 0x1804754CC (-_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z.c)
 *     ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x18047571C (-_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_EnforceNoInPageException@V_lambda_5e164a56ecfaa223384cb5516ce3456c_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_5e164a56ecfaa223384cb5516ce3456c_@@@Z @ 0x180473D34 (--$_EnforceNoInPageException@V_lambda_5e164a56ecfaa223384cb5516ce3456c_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 */

__int64 __fastcall CFileChunkMapView::GetChunkSize(CFileChunkMapView *this, unsigned __int64 *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v3[1] = this;
  v3[0] = &v4;
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_5e164a56ecfaa223384cb5516ce3456c_>((__int64)v3);
}

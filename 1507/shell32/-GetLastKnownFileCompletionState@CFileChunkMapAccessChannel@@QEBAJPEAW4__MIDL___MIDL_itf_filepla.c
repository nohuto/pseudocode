/*
 * XREFs of ?GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180474D24
 * Callers:
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804749D0 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180474B10 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x180474F70 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_EnforceNoInPageException@V_lambda_bb2c5011b5675e95ac32f5c13fe809fb_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_bb2c5011b5675e95ac32f5c13fe809fb_@@@Z @ 0x180473E78 (--$_EnforceNoInPageException@V_lambda_bb2c5011b5675e95ac32f5c13fe809fb_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 */

__int64 __fastcall CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(
        CFileChunkMapAccessChannel *this,
        enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 0;
  v3[1] = this;
  v3[0] = &v4;
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_bb2c5011b5675e95ac32f5c13fe809fb_>((__int64)v3);
}

/*
 * XREFs of ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z @ 0x180514BE8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall TranscodeCache::HasHDRSidecar(TranscodeCache *this, const unsigned __int16 *a2, float a3)
{
  float v3; // xmm1_4
  int v5; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = (int)(float)(v3 + 0.5);
  return (int)StringCchPrintfW(pszPath, 0x104uLL, L"%s_HDR_%5.5d", this, v5) >= 0 && PathFileExistsW(pszPath);
}

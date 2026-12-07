/*
 * XREFs of ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

bool __fastcall TranscodeCache::HasHDRSidecar(TranscodeCache *this, const unsigned __int16 *a2, float a3)
{
  float v3; // xmm1_4
  int v5; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = (int)(float)(v3 + 0.5);
  return (int)StringCchPrintfW(pszPath, 0x104uLL, L"%s_HDR_%5.5d", this, v5) >= 0 && PathFileExistsW(pszPath);
}

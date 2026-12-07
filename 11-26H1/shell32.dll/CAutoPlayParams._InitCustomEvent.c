/*
 * XREFs of ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     IsPathSafeForAutoplay
 *     memset_0
 */

bool __fastcall CAutoPlayParams::_InitCustomEvent(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v5; // di
  BOOL v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR ReturnedString[264]; // [rsp+240h] [rbp-238h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  v5 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") < 0 )
  {
LABEL_5:
    LOBYTE(v6) = v5;
    return v6;
  }
  v6 = IsPathSafeForAutoplay(pszPathOut);
  if ( v6 )
  {
    memset_0(ReturnedString, 0, 0x208uLL);
    GetPrivateProfileStringW(L"AutoRun", L"CustomEvent", &pszStart, ReturnedString, 0x104u, pszPathOut);
    if ( ReturnedString[0] )
    {
      v5 = (int)_AllocString<CTCoAllocPolicy>(v8, v7, ReturnedString, (_QWORD *)this + 4) >= 0;
    }
    goto LABEL_5;
  }
  return v6;
}

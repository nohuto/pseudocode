/*
 * XREFs of ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1803554CC
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     IsPathSafeForAutoplay @ 0x1802E7318 (IsPathSafeForAutoplay.c)
 */

void __fastcall CAutoPlayParams::_ParseCameraIntent(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int i; // ebx
  PCWSTR psz2[6]; // [rsp+30h] [rbp-D0h]
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReturnedString[264]; // [rsp+270h] [rbp+170h] BYREF

  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") >= 0 && IsPathSafeForAutoplay(pszPathOut) )
  {
    GetPrivateProfileStringW(L"Content", L"Camera", &pszStart, ReturnedString, 0x104u, pszPathOut);
    for ( i = 0; i < 5; ++i )
    {
      if ( !StrCmpIW(ReturnedString, psz2[i]) )
        *((_DWORD *)this + 4) |= 0x20000u;
    }
  }
}

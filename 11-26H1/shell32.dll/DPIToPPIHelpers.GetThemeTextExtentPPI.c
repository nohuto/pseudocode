/*
 * XREFs of ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 * Callers:
 *     s_DrawThemeTextPPIAware
 *     s_OnMeasureItem
 * Callees:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DPIToPPIHelpers::GetThemeTextExtentPPI(
        __int64 a1,
        int a2,
        __int64 a3,
        void *a4,
        HDC a5,
        __int64 a6,
        int a7,
        const WCHAR *a8,
        int a9,
        int a10,
        DTTOPTS *a11,
        tagRECT *a12,
        tagRECT *a13)
{
  DWORD dwFlags; // eax
  __int64 result; // rax
  __int64 v19; // [rsp+28h] [rbp-F0h]
  DTTOPTS v20; // [rsp+60h] [rbp-B8h] BYREF
  tagRECT v21; // [rsp+B0h] [rbp-68h] BYREF

  v21 = 0LL;
  if ( a12 )
  {
    v21 = *a12;
  }
  memset_0(&v20, 0, sizeof(v20));
  v20.dwSize = 72;
  if ( a11 )
  {
    dwFlags = a11->dwFlags;
  }
  else
  {
    dwFlags = 0;
  }
  v20.dwFlags = dwFlags | 0x200;
  result = DPIToPPIHelpers::DrawThemeTextExPPI(a1, a2, a3, a4, a5, v19, a7, a8, a9, a10 | 0x400u, &v21, &v20);
  *a13 = v21;
  return result;
}

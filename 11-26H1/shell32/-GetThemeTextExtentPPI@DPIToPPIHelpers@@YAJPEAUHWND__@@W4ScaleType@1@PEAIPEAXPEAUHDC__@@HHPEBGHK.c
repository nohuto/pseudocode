/*
 * XREFs of ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1800AB8C8
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x1800AA4C4 (s_DrawThemeTextPPIAware.c)
 *     s_OnMeasureItem @ 0x1800AB400 (s_OnMeasureItem.c)
 * Callees:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1800AAACC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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
        __int64 a11,
        tagRECT *a12,
        tagRECT *a13)
{
  int v17; // eax
  __int64 result; // rax
  __int64 v19; // [rsp+28h] [rbp-F0h]
  __int64 v20; // [rsp+30h] [rbp-E8h]
  DTTOPTS v21; // [rsp+60h] [rbp-B8h] BYREF
  tagRECT v22; // [rsp+B0h] [rbp-68h] BYREF

  v22 = 0LL;
  if ( a12 )
    v22 = *a12;
  memset_0(&v21, 0, sizeof(v21));
  v21.dwSize = 72;
  if ( a11 )
    v17 = *(_DWORD *)(a11 + 4);
  else
    v17 = 0;
  v21.dwFlags = v17 | 0x200;
  LODWORD(v20) = a7;
  result = DPIToPPIHelpers::DrawThemeTextExPPI(a1, a2, a3, a4, a5, v19, v20, a8, a9, a10 | 0x400u, &v22, &v21);
  *a13 = v22;
  return result;
}

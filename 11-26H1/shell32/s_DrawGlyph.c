/*
 * XREFs of s_DrawGlyph @ 0x180157614
 * Callers:
 *     s_OnDrawItemHelper @ 0x180229088 (s_OnDrawItemHelper.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801579A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180157CA8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_DrawGlyph(
        HWND hWnd,
        __int64 a2,
        void *a3,
        HDC a4,
        int a5,
        __int16 a6,
        int iStateId,
        tagRECT *a8,
        unsigned int a9)
{
  unsigned int v10; // r13d
  char v12; // di
  UINT v13; // r12d
  int *v14; // r15
  unsigned int v15; // ebx
  int v16; // eax
  LONG v17; // eax
  __int64 v18; // rdx
  const wchar_t *v19; // r8
  __int64 v20; // rax
  WCHAR *lfFaceName; // rcx
  int v22; // edi
  wchar_t v23; // r9
  unsigned int Error; // esi
  HFONT v25; // rbx
  COLORREF v26; // r9d
  COLORREF v27; // r13d
  HGDIOBJ v28; // rdi
  COLORREF pColor; // [rsp+30h] [rbp-B1h] BYREF
  COLORREF v31; // [rsp+34h] [rbp-ADh] BYREF
  int v32; // [rsp+38h] [rbp-A9h] BYREF
  WCHAR chText[2]; // [rsp+3Ch] [rbp-A5h] BYREF
  int v34; // [rsp+40h] [rbp-A1h] BYREF
  int v35; // [rsp+44h] [rbp-9Dh] BYREF
  int mode; // [rsp+48h] [rbp-99h]
  HTHEME hTheme; // [rsp+50h] [rbp-91h]
  HGDIOBJ v38; // [rsp+58h] [rbp-89h]
  LPRECT lprc; // [rsp+60h] [rbp-81h]
  HFONT v40; // [rsp+68h] [rbp-79h]
  LOGFONTW lf; // [rsp+70h] [rbp-71h] BYREF

  hTheme = a3;
  v10 = a2;
  lprc = a8;
  wcscpy(chText, L"");
  v32 = 63372;
  v34 = 59764;
  v35 = 59763;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    a2);
  if ( a5 == 11 )
  {
    v12 = 0;
    v13 = 37;
    v14 = &v32;
    if ( (a6 & 0x200) != 0 )
      v14 = (int *)chText;
    v15 = (a6 & 0x200) != 0 ? -16 : -10;
  }
  else
  {
    if ( a5 != 16 )
      return (unsigned int)-2147023728;
    v16 = GetWindowLongW(hWnd, -20) & 0x400000;
    v12 = 1;
    v15 = -10;
    v14 = &v34;
    if ( v16 )
      v14 = &v35;
    v13 = v16 != 0 ? 131109 : 37;
  }
  memset_0(&lf, 0, sizeof(lf));
  v17 = DPIToPPIHelpers::ScaleByType(a9, v15, hWnd, v10);
  if ( v12 && (v17 & 1) == 0 )
    --v17;
  lf.lfHeight = v17;
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  v18 = 2147483646LL;
  v19 = L"Segoe Fluent Icons";
  v20 = 32LL;
  lfFaceName = lf.lfFaceName;
  v22 = 0;
  while ( v18 )
  {
    v23 = *v19;
    if ( *v19 )
    {
      ++v19;
      *lfFaceName++ = v23;
      --v18;
      if ( --v20 )
        continue;
    }
    if ( !v20 )
      return (unsigned int)-2147024774;
    break;
  }
  *lfFaceName = 0;
  v25 = CreateFontIndirectW(&lf);
  v40 = v25;
  if ( v25 )
  {
    Error = 0;
    mode = SetBkMode(a4, 1);
    pColor = 0;
    GetThemeColor(hTheme, 9, 0, 3802, &pColor);
    v26 = 0xFFFFFF;
    if ( BYTE2(pColor) + 5 * BYTE1(pColor) + 2 * (unsigned int)(unsigned __int8)pColor > 0x400 )
      v26 = 0;
    v31 = v26;
    LOBYTE(v22) = ((iStateId - 2) & 0xFFFFFFFD) == 0;
    if ( v22 )
    {
      GetThemeColor(hTheme, 27, iStateId, 3803, &v31);
      v26 = v31;
    }
    v27 = SetTextColor(a4, v26);
    hTheme = a4;
    v28 = SelectObject(a4, v25);
    v38 = v28;
    if ( !DrawTextW(a4, (LPCWSTR)v14, 1, lprc, v13) )
      Error = ResultFromKnownLastError();
    SetTextColor(a4, v27);
    SetBkMode(a4, mode);
    SelectObject(a4, v28);
    DeleteObject(v25);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return Error;
}

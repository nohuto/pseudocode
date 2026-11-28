/*
 * XREFs of ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180579D64
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x18057A1F0 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x180579BC4 (--0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z.c)
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180579D04 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180579E88 (-DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYS.c)
 */

struct tagSIZE __fastcall DUI_GetContentStringSize(HDC a1, struct DirectUI::Element *a2)
{
  WCHAR *ContentString; // rsi
  __int64 v5; // rdx
  int DTFormatFlags; // eax
  __int64 v8; // [rsp+30h] [rbp-19h]
  struct DirectUI::Value *v9; // [rsp+38h] [rbp-11h] BYREF
  __int64 v10; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+48h] [rbp-1h]
  HGDIOBJ h; // [rsp+50h] [rbp+7h]
  HDC hdc; // [rsp+58h] [rbp+Fh]
  tagRECT rc; // [rsp+60h] [rbp+17h] BYREF
  tagRECT v15; // [rsp+70h] [rbp+27h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  ContentString = (WCHAR *)DirectUI::Element::GetContentString(a2, &v9);
  if ( ContentString )
  {
    CAutoFont::CAutoFont((CAutoFont *)&v10, a2, a1);
    if ( v10 )
    {
      DUI_GetContentRect(a2, v5, &v15);
      rc.left = 0;
      rc.top = 0;
      rc.bottom = 0;
      rc.right = v15.right - v15.left;
      DTFormatFlags = DUI_GetDTFormatFlags(a2);
      DrawTextExW(a1, ContentString, -1, &rc, DTFormatFlags | 0x400, 0LL);
      LODWORD(v8) = rc.right - rc.left;
      HIDWORD(v8) = rc.bottom - rc.top;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    if ( hdc )
      SelectObject(hdc, h);
  }
  CValuePtr::Release(&v9);
  return (struct tagSIZE)v8;
}

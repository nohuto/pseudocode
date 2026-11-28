/*
 * XREFs of ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1801A576C
 * Callers:
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1800ADF98 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 * Callees:
 *     ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x1801A5838 (--0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetTextLineHeight(HDC a1, struct DirectUI::Element *a2)
{
  unsigned int tmHeight; // ebx
  __int64 v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+28h] [rbp-70h]
  HGDIOBJ h; // [rsp+30h] [rbp-68h]
  HDC hdc; // [rsp+38h] [rbp-60h]
  tagTEXTMETRICW tm; // [rsp+40h] [rbp-58h] BYREF

  tmHeight = 0;
  CAutoFont::CAutoFont((CAutoFont *)&v5, a2, a1);
  if ( v5 )
  {
    memset(&tm, 0, sizeof(tm));
    if ( GetTextMetricsW(a1, &tm) )
      tmHeight = tm.tmHeight;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  if ( hdc )
    SelectObject(hdc, h);
  return tmHeight;
}

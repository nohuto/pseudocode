/*
 * XREFs of ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x180436184
 * Callers:
 *     ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180435D80 (-WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x180152780 (-_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z.c)
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x1801528FC (-_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBase::_DrawMarquee(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        COLORREF a4,
        enum FILLSTATES a5,
        unsigned int a6,
        int a7)
{
  int v10; // ebx
  LONG left; // r9d
  unsigned int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // ecx
  struct tagRECT v18; // [rsp+30h] [rbp-61h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-51h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-41h] BYREF

  rc = *a3;
  memset(&tm, 0, sizeof(tm));
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = tm.tmHeight + rc.top;
  v10 = CDrawProgressBase::_DrawBorder(this, a2, &rc, a4, 1);
  if ( v10 < 0 )
    return (unsigned int)v10;
  InflateRect(&rc, -1, -1);
  if ( a7 )
    return (unsigned int)CDrawProgressBase::_FillRectColor(this, a2, &rc, &rc, a4, a5);
  left = rc.left;
  v13 = (unsigned int)(rc.right - rc.left) >> 3;
  v14 = a6 % (rc.right - rc.left);
  if ( v14 >= v13 )
  {
    v16 = v14 - v13;
LABEL_10:
    v18 = rc;
    v18.left = v16 + rc.left;
    v18.right = left + v14;
    return (unsigned int)CDrawProgressBase::_FillRectColor(this, a2, &rc, &v18, a4, a5);
  }
  if ( a6 > rc.right - rc.left )
  {
    v18 = rc;
    v18.left = a6 % (rc.right - rc.left) + rc.right - v13;
    v15 = CDrawProgressBase::_FillRectColor(this, a2, &rc, &v18, a4, a5);
    left = rc.left;
    v10 = v15;
  }
  v16 = 0;
  if ( v10 >= 0 )
    goto LABEL_10;
  return (unsigned int)v10;
}

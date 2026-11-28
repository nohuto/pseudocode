/*
 * XREFs of ?CalcMetaFileSize@@YAXPEAUHDC__@@PEBUPACKEDMETA@@PEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180230404
 * Callers:
 *     ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180166840 (-CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CalcMetaFileSize(HDC hdc, const struct PACKEDMETA *a2, const struct tagSIZE *a3, struct tagRECT *a4)
{
  int x; // eax
  int y; // eax
  tagPOINT pt; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&a4->left = 0LL;
  if ( *((_WORD *)a2 + 1) && *((_WORD *)a2 + 2) )
  {
    SetMapMode(hdc, *(unsigned __int16 *)a2);
    if ( (unsigned __int16)(*(_WORD *)a2 - 7) <= 1u )
    {
      SetWindowExtEx(hdc, *((unsigned __int16 *)a2 + 1), *((unsigned __int16 *)a2 + 2), 0LL);
      SetViewportExtEx(hdc, *((unsigned __int16 *)a2 + 1), *((unsigned __int16 *)a2 + 2), 0LL);
    }
    pt = (tagPOINT)_mm_unpacklo_epi16(_mm_cvtsi32_si128(*(_DWORD *)((char *)a2 + 2)), (__m128i)0LL).m128i_u64[0];
    LPtoDP(hdc, &pt, 1);
    x = -pt.x;
    if ( pt.x > 0 )
      x = pt.x;
    a4->right = x;
    y = -pt.y;
    if ( pt.y > 0 )
      y = pt.y;
  }
  else
  {
    a4->right = a3->cx;
    y = a3->cy;
  }
  a4->bottom = y;
}

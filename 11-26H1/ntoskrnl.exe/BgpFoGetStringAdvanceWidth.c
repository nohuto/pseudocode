/*
 * XREFs of BgpFoGetStringAdvanceWidth
 * Callers:
 *     BcpDisplayCriticalString
 *     BcpDisplayCriticalStringCentered
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     BgpRasGetGlyphAdvanceWidth
 */

__int64 BgpFoGetStringAdvanceWidth(__int64 a1, unsigned __int16 *a2, _DWORD *a3, ...)
{
  int GlyphAdvanceWidth; // r10d
  __int64 v4; // r9
  unsigned __int16 v5; // bx
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v4 = *a2;
  GlyphAdvanceWidth = 0;
  LOWORD(v4) = (unsigned __int16)v4 >> 1;
  v5 = 0;
  LODWORD(v10) = 0;
  *a3 = 0;
  if ( (_WORD)v4 )
  {
    do
    {
      GlyphAdvanceWidth = BgpRasGetGlyphAdvanceWidth(
                            a1,
                            *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v5),
                            (__int64 *)va,
                            v4,
                            (__int128 *)&BcpWorkspace);
      if ( GlyphAdvanceWidth < 0 )
      {
        break;
      }
      ++v5;
      *a3 += v10;
    }
    while ( v5 < (unsigned __int16)(*a2 >> 1) );
  }
  return (unsigned int)GlyphAdvanceWidth;
}

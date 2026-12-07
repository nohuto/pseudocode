/*
 * XREFs of NtGdiGetFontUnicodeRanges
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVDCOBJ@@PEAUtagGLYPHSET@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall NtGdiGetFontUnicodeRanges(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  DWORD FontUnicodeRanges; // ebx
  struct tagGLYPHSET *v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  _BYTE v10[64]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v11[14]; // [rsp+70h] [rbp-78h] BYREF

  SessionState = W32GetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v10,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v10) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
    if ( v11[0] )
    {
      FontUnicodeRanges = GrepGetFontUnicodeRanges((struct DCOBJ *)v11, 0LL);
    }
    else
    {
      FontUnicodeRanges = 0;
    }
    if ( FontUnicodeRanges && a2 )
    {
      v6 = (struct tagGLYPHSET *)AllocFreeTmpBuffer(FontUnicodeRanges);
      v7 = (__int64)v6;
      if ( v6 )
      {
        v6->cbThis = FontUnicodeRanges;
        v8 = GrepGetFontUnicodeRanges((struct DCOBJ *)v11, v6);
        if ( v8 && FontUnicodeRanges == v8 )
        {
          GreProbeAndWriteToUntrustedVa(a2, FontUnicodeRanges, v7, FontUnicodeRanges, 1LL);
        }
        else
        {
          FontUnicodeRanges = 0;
        }
        FreeTmpBuffer(v7);
      }
      else
      {
        FontUnicodeRanges = 0;
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
  }
  else
  {
    FontUnicodeRanges = 0;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v10);
  return FontUnicodeRanges;
}

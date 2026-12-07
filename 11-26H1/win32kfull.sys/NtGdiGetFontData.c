/*
 * XREFs of NtGdiGetFontData
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetFontData@@YAKAEAVDCOBJ@@KKPEAXK@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall NtGdiGetFontData(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  unsigned __int8 *v9; // rdi
  unsigned int FontData; // ebx
  __int64 SessionState; // rax
  __int64 v12; // rax
  _BYTE v14[56]; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD v15[14]; // [rsp+70h] [rbp-88h] BYREF

  v9 = 0LL;
  FontData = -1;
  if ( !a5 )
  {
    SessionState = W32GetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v14,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v14) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
      if ( v15[0] )
      {
        FontData = GrepGetFontData((struct DCOBJ *)v15, a2, a3, 0LL, 0);
      }
      else
      {
        EngSetLastError(6u);
        FontData = -1;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
    }
    else
    {
      EngSetLastError(0x15u);
      FontData = -1;
    }
LABEL_23:
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v14);
    return FontData;
  }
  if ( a5 <= 0x2710000 )
  {
    v9 = (unsigned __int8 *)AllocFreeTmpBuffer(a5);
  }
  if ( v9 )
  {
    v12 = W32GetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v14,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(v12 + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v14) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
      if ( v15[0] )
      {
        FontData = GrepGetFontData((struct DCOBJ *)v15, a2, a3, v9, a5);
      }
      else
      {
        EngSetLastError(6u);
        FontData = -1;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
    }
    else
    {
      EngSetLastError(0x15u);
      FontData = -1;
    }
    if ( FontData != -1 )
    {
      if ( FontData > a5 )
      {
        FontData = -1;
      }
      if ( FontData != -1 )
      {
        GreProbeAndWriteToUntrustedVa(a4, FontData, (__int64)v9, FontData, 1LL);
      }
    }
    FreeTmpBuffer((__int64)v9);
    goto LABEL_23;
  }
  return FontData;
}

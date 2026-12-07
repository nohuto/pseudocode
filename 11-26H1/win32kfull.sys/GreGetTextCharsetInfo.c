/*
 * XREFs of GreGetTextCharsetInfo
 * Callers:
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextCharsetInfo@@YAHAEAVDCOBJ@@PEAUtagFONTSIGNATURE@@K@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall GreGetTextCharsetInfo(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  unsigned int TextCharsetInfo; // ebx
  _BYTE v6[64]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v7[15]; // [rsp+60h] [rbp-78h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v6,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v6) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
    if ( v7[0] )
    {
      TextCharsetInfo = GrepGetTextCharsetInfo((struct DCOBJ *)v7, 0LL);
    }
    else
    {
      EngSetLastError(6u);
      TextCharsetInfo = 1;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v6);
    return TextCharsetInfo;
  }
  else
  {
    EngSetLastError(0x15u);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v6);
    return 1LL;
  }
}

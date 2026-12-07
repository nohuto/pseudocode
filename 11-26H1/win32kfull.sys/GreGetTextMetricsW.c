/*
 * XREFs of GreGetTextMetricsW
 * Callers:
 *     _GetTextMetricsW
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHAEAVDCOBJ@@PEAU_TMW_INTERNAL@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall GreGetTextMetricsW(__int64 a1, struct tagTEXTMETRICW *a2)
{
  __int64 SessionState; // rax
  unsigned int TextMetricsW; // ebx
  _BYTE v7[64]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v8[14]; // [rsp+60h] [rbp-78h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v7,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  TextMetricsW = 0;
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v7) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
    if ( v8[0] )
    {
      TextMetricsW = GrepGetTextMetricsW((struct DCOBJ *)v8, a2);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
    return TextMetricsW;
  }
  else
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
    return 0LL;
  }
}

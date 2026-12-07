/*
 * XREFs of NtGdiFontIsLinked
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepFontIsLinked@@YAHAEAVDCOBJ@@@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall NtGdiFontIsLinked(__int64 a1)
{
  __int64 SessionState; // rax
  unsigned int IsLinked; // ebx
  _BYTE v5[64]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v6[15]; // [rsp+60h] [rbp-78h] BYREF

  SessionState = W32GetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v5,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  IsLinked = 0;
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v5) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
    if ( v6[0] )
    {
      IsLinked = GrepFontIsLinked((struct DCOBJ *)v6);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v5);
    return IsLinked;
  }
  else
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v5);
    return 0LL;
  }
}

/*
 * XREFs of GreGetTextExtentW
 * Callers:
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetCharDimensions
 *     xxxDrawCaptionTemp
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 */

__int64 __fastcall GreGetTextExtentW(__int64 a1, unsigned __int16 *a2, unsigned int a3, struct tagSIZE *a4)
{
  __int64 SessionState; // rax
  unsigned int TextExtentW; // ebx
  _BYTE v11[64]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v12[14]; // [rsp+70h] [rbp-78h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v11,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
  TextExtentW = 0;
  if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v11) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, a1);
    if ( v12[0] )
    {
      TextExtentW = GrepGetTextExtentW((struct DCOBJ *)v12, a2, a3, a4, 1);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v12);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
    return TextExtentW;
  }
  else
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
    return 0LL;
  }
}

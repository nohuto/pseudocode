/*
 * XREFs of GrePolyPatBlt
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     _DrawIconEx
 *     ClientFrame
 *     DrawEdge
 *     DrawFrame
 *     DrawFrameControl
 *     DrawSize
 *     FillRect
 *     xxxDrawCaptionBar
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuBarDraw
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 */

__int64 __fastcall GrePolyPatBlt(__int64 a1, int a2, struct _POLYPATBLT *a3, int a4)
{
  unsigned int v7; // ebx
  _QWORD v9[14]; // [rsp+50h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1);
  v7 = 0;
  if ( v9[0] )
  {
    v7 = GrepPolyPatBlt(
           (struct XDCOBJ *)v9,
           a2,
           a3,
           a4,
           0,
           *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 184LL),
           *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 176LL),
           *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 188LL),
           *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 180LL));
  }
  else
  {
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v9);
  return v7;
}

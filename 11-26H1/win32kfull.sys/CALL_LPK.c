/*
 * XREFs of ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 * Callees:
 *     <none>
 */

__int64 __fastcall CALL_LPK(struct tagTHREADINFO *const a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned int v5; // edi

  v4 = *(unsigned int *)(*((_QWORD *)a1 + 57) + 760LL);
  if ( (v4 & 0xF) == 0 )
  {
    return 0;
  }
  v5 = 1;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 1) != 0
    || a1 == *(struct tagTHREADINFO *const *)(W32GetUserSessionState(a1, v4, a3, a4) + 19840) )
  {
    return 0;
  }
  return v5;
}

/*
 * XREFs of ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 * Callers:
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     xxxDrawMenuItem
 *     xxxInsertMenuItem
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNCompute
 *     xxxMNDrawFullNC
 *     xxxMNOpenHierarchy
 *     xxxPaintMenuBar
 * Callees:
 *     <none>
 */

__int64 __fastcall MNIsUAHMenu(struct tagMENU *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  unsigned int v6; // edx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v6 = 0;
  if ( *(int *)(UserSessionState + 65344) >= 0 )
  {
    return (*(_DWORD *)(*((_QWORD *)a1 + 5) + 40LL) & 0x800) != 0;
  }
  return v6;
}

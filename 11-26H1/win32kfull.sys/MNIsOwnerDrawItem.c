/*
 * XREFs of ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxMNCompute
 *     xxxMNInvertItem
 * Callees:
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 */

__int64 __fastcall MNIsOwnerDrawItem(struct tagMENU *a1, struct tagITEM *a2)
{
  unsigned int v2; // ecx
  int v4; // eax

  if ( (**(_DWORD **)a2 & 0x100) != 0 )
  {
    return 1;
  }
  v4 = MNIsUAHMenu(a1, (__int64)a2);
  v2 = 0;
  if ( v4 )
  {
    return 1;
  }
  return v2;
}

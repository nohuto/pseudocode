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

__int64 __fastcall MNIsOwnerDrawItem(struct tagMENU *a1, struct tagITEM *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ecx
  int v6; // eax

  if ( (**(_DWORD **)a2 & 0x100) != 0 )
  {
    return 1;
  }
  v6 = MNIsUAHMenu(a1, (__int64)a2, a3, a4);
  v4 = 0;
  if ( v6 )
  {
    return 1;
  }
  return v4;
}

/*
 * XREFs of ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     ?MNInitDrawItemStruct@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagDRAWITEMSTRUCT@@@Z
 *     xxxDrawMenuItem
 *     xxxMNInvertItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?MNIsCachedBmpOnly@@YAHPEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 */

__int64 __fastcall MNDrawHilite(__int64 a1, struct tagITEM *a2)
{
  unsigned int v2; // ebx
  struct tagMENU *v5; // rcx

  v2 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 4LL) & 0xC0000080) == 0x80 )
  {
    v5 = *(struct tagMENU **)(a1 + 16);
    if ( !v5 )
    {
      v5 = **(struct tagMENU ***)a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v5, (__int64)a2) || !(unsigned int)MNIsCachedBmpOnly(a2) )
    {
      return 1;
    }
  }
  return v2;
}

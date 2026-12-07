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
  __int64 v5; // r8
  struct tagMENU *v6; // rcx

  v2 = 0;
  v5 = *(_DWORD *)(*(_QWORD *)a2 + 4LL) & 0xC0000080;
  if ( (_DWORD)v5 == 128 )
  {
    v6 = *(struct tagMENU **)(a1 + 16);
    if ( !v6 )
    {
      v6 = **(struct tagMENU ***)a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v6, (__int64)a2, v5, a1) || !(unsigned int)MNIsCachedBmpOnly(a2) )
    {
      return 1;
    }
  }
  return v2;
}

/*
 * XREFs of ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18004F180
 * Callers:
 *     sub_18004EE90 @ 0x18004EE90 (sub_18004EE90.c)
 *     sub_18004EFF0 @ 0x18004EFF0 (sub_18004EFF0.c)
 * Callees:
 *     ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18004F1D0 (-OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 */

__int64 __fastcall TargetInfoSort(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v3; // eax
  unsigned int v4; // edx
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v6; // r9d
  int v7; // eax
  int v8; // r8d

  v3 = p1[5];
  if ( v3 == p2[5] )
  {
    return *p1 < *p2 ? -1 : 1;
  }
  else
  {
    OutputTechPriority(v3);
    v7 = OutputTechPriority(v6);
    v4 = 1;
    if ( v8 < v7 )
      return (unsigned int)-1;
  }
  return v4;
}

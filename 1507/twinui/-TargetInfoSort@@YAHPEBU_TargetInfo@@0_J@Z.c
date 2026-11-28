/*
 * XREFs of ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18052EF80
 * Callers:
 *     <none>
 * Callees:
 *     ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18052EE90 (-OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 */

__int64 __fastcall TargetInfoSort(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v3; // eax
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v4; // r9d
  int v5; // eax
  unsigned int v6; // edx
  int v7; // r8d

  v3 = p1[5];
  if ( v3 == p2[5] )
  {
    return *p1 < *p2 ? -1 : 1;
  }
  else
  {
    OutputTechPriority(v3);
    v5 = OutputTechPriority(v4);
    v6 = 1;
    if ( v7 < v5 )
      return (unsigned int)-1;
  }
  return v6;
}

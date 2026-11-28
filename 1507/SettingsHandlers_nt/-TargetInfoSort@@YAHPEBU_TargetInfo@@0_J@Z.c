/*
 * XREFs of ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1801F0890
 * Callers:
 *     <none>
 * Callees:
 *     ?OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z @ 0x1801F07D8 (-OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z.c)
 */

__int64 __fastcall TargetInfoSort(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  __int64 result; // rax
  _DWORD *v4; // r10
  _DWORD *v5; // r11

  result = OutputTechCmp(
             (enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY)p1[5],
             (enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY)p2[5]);
  if ( !(_DWORD)result )
    return *v5 < *v4 ? -1 : 1;
  return result;
}

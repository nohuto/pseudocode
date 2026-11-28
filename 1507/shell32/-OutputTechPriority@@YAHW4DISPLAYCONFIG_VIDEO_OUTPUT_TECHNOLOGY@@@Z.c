/*
 * XREFs of ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18004F1D0
 * Callers:
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18004F180 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutputTechPriority(enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY a1)
{
  __int64 result; // rax

  if ( (a1 & 0x7FFFFFFFu) >= 0xFuLL )
    result = 11LL;
  else
    result = g_rgnOutputTechPriority[a1 & 0x7FFFFFFF];
  if ( (a1 & 0x80000000) != 0x80000000 )
    return (unsigned int)(result + 20);
  return result;
}

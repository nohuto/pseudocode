/*
 * XREFs of ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z
 * Callers:
 *     ?SetRect@CDropFeedbackItem@@UEAAXPEBUtagRECT@@@Z
 *     s_GetAlignedRectsForApp
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAppVisualAlignment(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( a2[1] != a1[1] )
  {
    return 2LL;
  }
  if ( a2[3] != a1[3] )
  {
    return 2LL;
  }
  if ( a2[2] != a1[2] )
  {
    return 2LL;
  }
  result = 3LL;
  if ( *a2 >= *a1 )
  {
    return 2LL;
  }
  return result;
}

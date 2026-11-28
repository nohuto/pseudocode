/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180100C04
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1800132A4 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1800AABE8 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     Mirror_IsThreadRTL @ 0x180038884 (Mirror_IsThreadRTL.c)
 */

const enum tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  int IsThreadRTL; // eax
  void *v2; // rcx

  IsThreadRTL = Mirror_IsThreadRTL();
  v2 = &unk_180426418;
  if ( !IsThreadRTL )
    return (const enum tagEDGY_LOCATION *)&unk_180426428;
  return (const enum tagEDGY_LOCATION *)v2;
}

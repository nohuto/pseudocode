/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z
 * Callees:
 *     Mirror_IsThreadRTL
 */

const enum tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  int IsThreadRTL; // eax
  void *v2; // rcx

  IsThreadRTL = Mirror_IsThreadRTL();
  v2 = &unk_180426418;
  if ( !IsThreadRTL )
  {
    return (const enum tagEDGY_LOCATION *)&unk_180426428;
  }
  return (const enum tagEDGY_LOCATION *)v2;
}

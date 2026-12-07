/*
 * XREFs of ?_IsEdgeSwipeAllowedByPolicy@CEdgeUiManager@@AEAA_NXZ
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CEdgeUiManager::_IsEdgeSwipeAllowedByPolicy(CEdgeUiManager *this)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 1;
  v3 = 1;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"LockDown", (__int64)L"AllowEdgeSwipe", (__int64)&v3) >= 0 )
  {
    return v3 == 1;
  }
  return v1;
}

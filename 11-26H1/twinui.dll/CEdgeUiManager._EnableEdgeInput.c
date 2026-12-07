/*
 * XREFs of ?_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callees:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 */

__int64 __fastcall CEdgeUiManager::_EnableEdgeInput(__int64 a1, int a2, char a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 result; // rax

  if ( a2 != *(_DWORD *)(a1 + 248) )
  {
    v4 = *(_QWORD *)(a1 + 336);
    v5 = 0LL;
    for ( *(_DWORD *)(a1 + 248) = a2; v5 < v4; ++v5 )
    {
      result = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
                 (CEdgeUiManager *)a1,
                 *(void **)(*(_QWORD *)(a1 + 328) + 8 * v5),
                 a3);
    }
  }
  return result;
}

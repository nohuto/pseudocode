/*
 * XREFs of ?_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z @ 0x180013244
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1800132A4 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_EnableEdgeInput(__int64 a1, int a2)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 result; // rax

  if ( a2 != *(_DWORD *)(a1 + 248) )
  {
    v3 = *(_QWORD *)(a1 + 336);
    v4 = 0LL;
    for ( *(_DWORD *)(a1 + 248) = a2; v4 < v3; ++v4 )
      result = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
                 (CEdgeUiManager *)a1,
                 *(void **)(*(_QWORD *)(a1 + 328) + 8 * v4));
  }
  return result;
}

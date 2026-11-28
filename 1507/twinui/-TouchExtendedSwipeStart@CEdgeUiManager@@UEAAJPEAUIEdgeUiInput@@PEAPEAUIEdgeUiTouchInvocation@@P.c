/*
 * XREFs of ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x18024A640
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008610 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801B66E8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TouchExtendedSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiTouchInvocation **a3,
        int *a4)
{
  char *v4; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi

  *a3 = 0LL;
  v4 = (char *)this - 120;
  *a4 = 0;
  v6 = -2147024809;
  v7 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 120, a2);
  v8 = v7;
  if ( v7 == 2 || v7 == 8 )
  {
    v6 = CEdgeUiManager::_AcquireInvokerForComponent((__int64)v4, 5, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a3);
    if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_ExtendedStart, dword_1806875E0[v8]);
  }
  return (unsigned int)v6;
}

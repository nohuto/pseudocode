/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801CEFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180009D5C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009E50 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z @ 0x1801C7F40 (--4-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // r15
  int v7; // edi
  unsigned int v8; // eax
  __int64 v9; // rbx

  v3 = (char *)this - 160;
  *a3 = 0LL;
  v7 = -2147024809;
  v8 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v9 = (int)v8;
  if ( (v8 == 2 || v8 == 8) && !*((_BYTE *)this + 96) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v3, v8, a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 44, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&EdgeUi_Invoke_Continuous_Start,
          dword_18041B6E0[v9]);
    }
  }
  return (unsigned int)v7;
}

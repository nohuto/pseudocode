/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  char *v3; // r15
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbx

  v3 = (char *)this - 160;
  *a3 = 0LL;
  v7 = -2147024809;
  v8 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v9 = v8;
  if ( (v8 == 2 || v8 == 8) && !*((_BYTE *)this + 96) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v3, v8, a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 44, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Invoke_Continuous_Start,
          (unsigned int)dword_18041B6E0[v9]);
      }
    }
  }
  return (unsigned int)v7;
}

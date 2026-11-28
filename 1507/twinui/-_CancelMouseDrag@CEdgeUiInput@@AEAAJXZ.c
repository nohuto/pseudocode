/*
 * XREFs of ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C434
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 *     ?CancelMouseDrag@CEdgeUiInput@@UEAAJXZ @ 0x18024C020 (-CancelMouseDrag@CEdgeUiInput@@UEAAJXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C9D0 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_CancelMouseDrag(CEdgeUiInput *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 96LL))(*((_QWORD *)this + 11));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Cancel);
  }
  return CEdgeUiInput::_CancelDrag(this);
}

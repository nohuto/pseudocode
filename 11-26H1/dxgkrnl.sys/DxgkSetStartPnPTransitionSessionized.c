/*
 * XREFs of DxgkSetStartPnPTransitionSessionized
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SetStartPnPTransitionSessionized@DXGSESSIONMGR@@QEAAXPEAXE@Z
 */

void __fastcall DxgkSetStartPnPTransitionSessionized(_BYTE *a1, char a2)
{
  struct DXGGLOBAL *Global; // rax

  if ( a1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::SetStartPnPTransitionSessionized(*((DXGSESSIONMGR **)Global + 123), a1, a2);
  }
}

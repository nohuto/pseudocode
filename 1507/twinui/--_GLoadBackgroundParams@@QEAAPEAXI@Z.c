/*
 * XREFs of ??_GLoadBackgroundParams@@QEAAPEAXI@Z @ 0x18035B86C
 * Callers:
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x1801C080C (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1801C1FA0 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x1801C2050 (-_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z.c)
 *     ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644 (-_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z.c)
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPSTREAM **__fastcall LoadBackgroundParams::`scalar deleting destructor'(LPSTREAM **this, volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this, a2);
  operator delete(this);
  return this;
}

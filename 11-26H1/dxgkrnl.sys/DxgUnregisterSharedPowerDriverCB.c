/*
 * XREFs of DxgUnregisterSharedPowerDriverCB
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 */

__int64 __fastcall DxgUnregisterSharedPowerDriverCB(DXGADAPTER *a1, struct DXGTHREADPROCESS **a2)
{
  KSPIN_LOCK *Global; // rax

  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  return DXGGLOBAL::UnregisterSharedPowerDriver(Global, a1, a2);
}

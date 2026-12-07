/*
 * XREFs of ?Injection@Win32ProcessCapability@@YA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@Win32ProcessCapability@@YA_NPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 */

bool __fastcall Win32ProcessCapability::Injection(Win32ProcessCapability *this, const struct tagPROCESSINFO *a2)
{
  return Win32ProcessCapability::CheckAccess((__int64)this, 0x100000001LL);
}

/*
 * XREFs of ?CheckAccess@Win32ProcessCapability@@YA_NPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 * Callers:
 *     ?Injection@Win32ProcessCapability@@YA_NPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     ?HasCapabilities@tagPROCESSINFO@@QEBA_NW4Win32ProcessCapabilities@@@Z
 *     ?SendCapabilityUsageReport@@YAXPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 */

bool __fastcall Win32ProcessCapability::CheckAccess(__int64 a1, __int64 a2)
{
  char v2; // si
  bool HasCapabilities; // di

  v2 = a2;
  HasCapabilities = tagPROCESSINFO::HasCapabilities(a1, a2);
  if ( HasCapabilities && _bittest64((const signed __int64 *)(a1 + 808), 0x28u) )
  {
    SendCapabilityUsageReport(a1, v2);
  }
  return HasCapabilities;
}

/*
 * XREFs of RecordCapabilityUsage
 * Callers:
 *     <none>
 * Callees:
 *     ?SendCapabilityUsageReport@@YAXPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 */

int __fastcall RecordCapabilityUsage(__int64 a1, char a2)
{
  char v3; // dl
  int result; // eax

  if ( _bittest64((const signed __int64 *)(a1 + 808), 0x28u) )
  {
    v3 = 0;
    if ( (a2 & 1) != 0 )
    {
      v3 = 2;
    }
    return SendCapabilityUsageReport(a1, v3);
  }
  return result;
}

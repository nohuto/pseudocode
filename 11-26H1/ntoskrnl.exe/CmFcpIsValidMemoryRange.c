/*
 * XREFs of CmFcpIsValidMemoryRange
 * Callers:
 *     CmFcpPopulateModuleFeatures
 *     CmFcpSecondaryMultiPartDumpDataCallback
 * Callees:
 *     MmIsAddressValidEx
 */

bool __fastcall CmFcpIsValidMemoryRange(__int64 a1, unsigned __int64 a2)
{
  return a1 && a2 <= 0x1000 && MmIsAddressValidEx(a1) && MmIsAddressValidEx(a1 + a2 - 1);
}

/*
 * XREFs of PciProbeConfigRegistersRaw
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker
 * Callees:
 *     memset
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        void *a5,
        unsigned int a6,
        size_t Size)
{
  ULONG_PTR v12; // [rsp+20h] [rbp-28h]
  ULONG_PTR v13; // [rsp+20h] [rbp-28h]

  PciReadConfigRaw(a1, a2, a3, a4, a6, Size);
  memset(a5, 255, (unsigned int)Size);
  LODWORD(v12) = a6;
  PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)a5, v12, Size);
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)a5, a6, Size);
  LODWORD(v13) = a6;
  return PciWriteConfigRaw(a1, a2, a3, a4, v13, Size);
}

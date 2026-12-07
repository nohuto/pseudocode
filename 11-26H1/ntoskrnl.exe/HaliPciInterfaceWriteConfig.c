/*
 * XREFs of HaliPciInterfaceWriteConfig
 * Callers:
 *     HaliHandlePCIConfigSpaceAccess
 *     HalpKdWritePCIConfig
 * Callees:
 *     HalpPCIConfig
 */

__int64 __fastcall HaliPciInterfaceWriteConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6)
{
  HalpPCIConfig((unsigned __int16)(a2 >> 8), a2, a3, a4, a5, a6, 1);
  return a6;
}

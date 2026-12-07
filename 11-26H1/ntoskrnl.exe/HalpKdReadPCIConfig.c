/*
 * XREFs of HalpKdReadPCIConfig
 * Callers:
 *     <none>
 * Callees:
 *     HaliPciInterfaceReadConfig
 */

__int64 __fastcall HalpKdReadPCIConfig(unsigned int a1, unsigned int a2, _WORD *a3, int a4, int a5)
{
  ULONG_PTR v6; // [rsp+20h] [rbp-18h]
  size_t v7; // [rsp+28h] [rbp-10h]

  if ( KdDebugDevice && *(_BYTE *)(KdDebugDevice + 19) )
  {
    a1 |= *(unsigned __int16 *)(KdDebugDevice + 8) << 8;
  }
  LODWORD(v7) = a5;
  LODWORD(v6) = a4;
  return HaliPciInterfaceReadConfig(0LL, a1, a2, a3, v6, v7);
}

/*
 * XREFs of HalpReadPCIConfig
 * Callers:
 *     HalpGetPCIData
 *     HalpSetPCIData
 *     HalpValidPCISlot
 * Callees:
 *     HalpPCIConfig
 *     HalpValidPCISlot
 *     memset_0
 */

__int64 __fastcall HalpReadPCIConfig(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        unsigned int Size)
{
  unsigned __int8 v8; // bp
  unsigned __int16 v9; // r14

  v8 = a2;
  v9 = a1;
  if ( HalpValidPCISlot(a1, a2, a3) )
  {
    HalpPCIConfig(v9, v8, a3, a4, a5, Size, 0);
    return Size;
  }
  else
  {
    memset_0(a4, 255, Size);
    return 0LL;
  }
}

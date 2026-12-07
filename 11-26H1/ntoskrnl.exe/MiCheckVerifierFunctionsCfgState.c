/*
 * XREFs of MiCheckVerifierFunctionsCfgState
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     CfgAddressToBitState
 *     MiImageContainsVa
 *     MmFindDataTableEntryByAddress
 */

__int64 __fastcall MiCheckVerifierFunctionsCfgState(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 *DataTableEntryByAddress; // rsi
  __int64 i; // rdi
  __int64 v7; // r8
  __int64 v8; // r11

  v2 = 0;
  DataTableEntryByAddress = 0LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v7 = 3 * i;
    if ( !DataTableEntryByAddress || !MiImageContainsVa((__int64)DataTableEntryByAddress, *(_QWORD *)(a1 + 24 * i + 8)) )
    {
      DataTableEntryByAddress = MmFindDataTableEntryByAddress(*(_QWORD *)(a1 + 8 * v7 + 8));
      if ( !DataTableEntryByAddress )
      {
        return (unsigned int)-1073741811;
      }
    }
    if ( (DataTableEntryByAddress[13] & 0x2000) != 0
      && (CfgAddressToBitState(v8 + 0x800000000000LL, (const signed __int64 *)stru_140E2D510.WaitBlock[0].SparePtr) & 0xFFFFFFFD) == 0 )
    {
      return (unsigned int)-1073741436;
    }
  }
  return v2;
}

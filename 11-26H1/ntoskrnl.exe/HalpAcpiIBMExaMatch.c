/*
 * XREFs of HalpAcpiIBMExaMatch
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiIBMVigilMatch
 *     HalpInterruptModel
 */

char __fastcall HalpAcpiIBMExaMatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = HalpInterruptModel(a1, a2, a1, a4);
  if ( v4 == 1 )
  {
    LOBYTE(v4) = *(_BYTE *)(v5 + 19) - 48;
    if ( (unsigned __int8)v4 <= 9u )
    {
      LOBYTE(v4) = *(_BYTE *)(v5 + 20) - 48;
      if ( (unsigned __int8)v4 <= 9u )
      {
        LOBYTE(v4) = HalpAcpiIBMVigilMatch(v6, v5, v6, v7);
      }
    }
  }
  return v4;
}

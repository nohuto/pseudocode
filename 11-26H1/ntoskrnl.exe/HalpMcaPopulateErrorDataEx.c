/*
 * XREFs of HalpMcaPopulateErrorDataEx
 * Callers:
 *     HalpMcaPopulateErrorData
 * Callees:
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 */

void __fastcall HalpMcaPopulateErrorDataEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v7; // r14d

  v7 = a2;
  if ( a5 < 0x40 )
  {
    ++*(_DWORD *)(a4 + 292);
    *(_DWORD *)(a4 + 4LL * a5 + 296) = a2;
    *(_QWORD *)(a4 + 8LL * a5 + 552) = a3;
    if ( (a3 & 0x400000000000000LL) != 0 )
    {
      *(_QWORD *)(a4 + 8LL * a5 + 1064) = HalpWheaReadMsrAddress(a1, a2);
    }
    if ( (a3 & 0x800000000000000LL) != 0 )
    {
      if ( HalpMcaMiscImplemented )
      {
        *(_QWORD *)(a4 + 8LL * a5 + 1576) = HalpWheaReadMsrMisc(a1, v7);
      }
    }
  }
}

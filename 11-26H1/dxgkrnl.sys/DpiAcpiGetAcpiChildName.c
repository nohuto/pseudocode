/*
 * XREFs of DpiAcpiGetAcpiChildName
 * Callers:
 *     DpEvalAcpiMethod
 *     DpiFdoCreateChildDescriptor
 * Callees:
 *     DpiAcpiPrepareAcpiChildNameList
 */

__int64 __fastcall DpiAcpiGetAcpiChildName(__int64 a1, int a2)
{
  unsigned int i; // eax
  __int64 v5; // rdx

  if ( (int)DpiAcpiPrepareAcpiChildNameList(a1) >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 3416); ++i )
    {
      v5 = *(_QWORD *)(a1 + 3432);
      if ( a2 == *(_DWORD *)(v5 + 16LL * i) )
      {
        return *(_QWORD *)(v5 + 16LL * i + 8);
      }
    }
  }
  return 0LL;
}

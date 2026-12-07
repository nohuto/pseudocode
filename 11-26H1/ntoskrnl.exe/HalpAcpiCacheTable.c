/*
 * XREFs of HalpAcpiCacheTable
 * Callers:
 *     HalpAcpiCacheOverrideTables
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetTableWork
 *     HalpAcpiTableCacheInit
 * Callees:
 *     HalpMmAllocCtxFree
 */

void __fastcall HalpAcpiCacheTable(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  _QWORD *v3; // rax
  __int64 *i; // r8
  _QWORD *v5; // rcx

  v2 = *(_QWORD *)(a2 - 8);
  v3 = (_QWORD *)(a2 - 24);
  if ( v2 )
  {
    for ( i = (__int64 *)HalpAcpiTableCacheList; i != &HalpAcpiTableCacheList; i = (__int64 *)*i )
    {
      if ( v2 == i[2] )
      {
        if ( a1 )
        {
          HalpMmAllocCtxFree(a1, a2 - 24);
        }
        return;
      }
    }
  }
  v5 = (_QWORD *)qword_140E0F8E0;
  if ( *(__int64 **)qword_140E0F8E0 != &HalpAcpiTableCacheList )
  {
    __fastfail(3u);
  }
  *v3 = &HalpAcpiTableCacheList;
  *(_QWORD *)(a2 - 16) = v5;
  *v5 = v3;
  qword_140E0F8E0 = a2 - 24;
}

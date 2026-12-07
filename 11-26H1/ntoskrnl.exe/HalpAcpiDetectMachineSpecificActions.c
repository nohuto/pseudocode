/*
 * XREFs of HalpAcpiDetectMachineSpecificActions
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcpiGetTable
 *     memcmp
 */

void __fastcall HalpAcpiDetectMachineSpecificActions(__int64 a1)
{
  int v1; // ebp
  __int64 (__fastcall **v2)(); // rbx
  char *Table; // rdi
  int v5; // esi

  v1 = 0;
  v2 = &HalpAcpiTableMatchList;
  Table = 0LL;
  do
  {
    v5 = *((_DWORD *)v2 + 2);
    if ( v5 != v1 )
    {
      Table = HalpAcpiGetTable(a1, v5, 0LL, 0LL);
      v1 = v5;
    }
    if ( Table
      && (*((_BYTE *)v2 + 12) != 1
       || !memcmp(Table + 10, v2[2], *((unsigned int *)v2 + 6))
       && (*((_BYTE *)v2 + 28) != 1
        || !memcmp(Table + 16, v2[4], *((unsigned int *)v2 + 10))
        && (*((_BYTE *)v2 + 44) != 1 || *((_DWORD *)Table + 6) == *((_DWORD *)v2 + 12)))) )
    {
      guard_dispatch_icall_no_overrides((__int64)v2, Table);
    }
    v2 += 7;
  }
  while ( *v2 );
}

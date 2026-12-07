/*
 * XREFs of HalpWdatInitialize
 * Callers:
 *     <none>
 * Callees:
 *     HalpWdatInitializeWdat
 *     HalpWdatInitializeWdrt
 *     HalSocGetAcpiTable
 */

__int64 __fastcall HalpWdatInitialize(__int64 a1)
{
  bool v1; // zf
  char *AcpiTable; // rdi
  char *v5; // rax

  v1 = *(_DWORD *)(a1 + 44) == 0;
  *(_BYTE *)(a1 + 40) = 0;
  if ( !v1 )
  {
    return 0LL;
  }
  AcpiTable = HalSocGetAcpiTable(1413563479);
  v5 = HalSocGetAcpiTable(1414677591);
  if ( AcpiTable )
  {
    *(_DWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = AcpiTable;
    return HalpWdatInitializeWdat(a1);
  }
  else if ( v5 )
  {
    *(_DWORD *)a1 = 1;
    *(_QWORD *)(a1 + 8) = v5;
    return HalpWdatInitializeWdrt(a1);
  }
  else
  {
    return 3221225473LL;
  }
}

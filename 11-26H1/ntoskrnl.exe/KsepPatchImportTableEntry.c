/*
 * XREFs of KsepPatchImportTableEntry
 * Callers:
 *     KsepPatchDriverImportsTable
 * Callees:
 *     MmLockLoadedDataTableEntry
 *     MmReplaceImportEntry
 *     MmUnlockLoadedDataTableEntry
 */

__int64 __fastcall KsepPatchImportTableEntry(__int64 a1, _QWORD *a2, unsigned int a3, __int64 a4, ULONG_PTR a5)
{
  _QWORD *v6; // rbx
  int v7; // edi
  unsigned int v8; // esi
  __int64 *v9; // rax
  __int64 v10; // r15
  unsigned int i; // ecx

  v6 = a2;
  if ( !a2 || !a3 || !a4 || !a5 )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v8 = a3 >> 3;
  v9 = MmLockLoadedDataTableEntry(*(_QWORD *)(a1 + 48));
  v10 = (__int64)v9;
  for ( i = 0; i < v8; ++i )
  {
    if ( *v6 == a4 )
    {
      MmReplaceImportEntry((ULONG_PTR)v9, (ULONG_PTR)v6, a5);
      v7 = 1;
      break;
    }
    ++v6;
  }
  MmUnlockLoadedDataTableEntry(v10);
  return v7 == 0 ? 0xC0000225 : 0;
}

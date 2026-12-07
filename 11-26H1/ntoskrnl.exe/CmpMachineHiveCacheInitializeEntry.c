/*
 * XREFs of CmpMachineHiveCacheInitializeEntry
 * Callers:
 *     CmpBuildMachineHiveCache
 * Callees:
 *     CmSiEventTupleInitialize
 *     memset_0
 */

void __fastcall CmpMachineHiveCacheInitializeEntry(char *a1, int a2, int a3)
{
  __int64 v6; // r9
  __int64 v7; // r9

  memset_0(a1 + 388, 0, 0x1BCuLL);
  memset_0(a1, 0, 0x180uLL);
  v6 = 0LL;
  *((_DWORD *)a1 + 94) = 1;
  do
  {
    CmSiEventTupleInitialize(&a1[16 * v6 + 208]);
    v6 = v7 + 1;
  }
  while ( v6 != 6 );
  *((_DWORD *)a1 + 84) = a3;
  *((_DWORD *)a1 + 96) = a2;
}

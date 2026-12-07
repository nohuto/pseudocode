/*
 * XREFs of RtlRemoveInvertedFunctionTable
 * Callers:
 *     MiInitializeLoadedModuleList
 *     MiRemoveLoaderEntry
 * Callees:
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlpRemoveInvertedFunctionTableEntry
 */

void __fastcall RtlRemoveInvertedFunctionTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int8 v5; // bl
  __int64 v6; // r9
  bool v7; // zf

  v5 = MmLockLoadedModuleListExclusive(a1, a2, a3);
  v6 = (unsigned int)(PsInvertedFunctionTable[0] - 1);
  if ( PsInvertedFunctionTable[0] != 1 )
  {
    while ( a1 != *((_QWORD *)&xmmword_141200030 + 3 * v6 + 1) )
    {
      v7 = (_DWORD)v6 == 1;
      v6 = (unsigned int)(v6 - 1);
      if ( v7 )
      {
        goto LABEL_4;
      }
    }
    RtlpRemoveInvertedFunctionTableEntry(v4, v6);
  }
LABEL_4:
  MmUnlockLoadedModuleListExclusive(v5);
}

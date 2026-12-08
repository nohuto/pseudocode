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

void __fastcall RtlRemoveInvertedFunctionTable(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  __int64 v4; // r9
  bool v5; // zf

  v3 = MmLockLoadedModuleListExclusive();
  v4 = (unsigned int)(PsInvertedFunctionTable[0] - 1);
  if ( PsInvertedFunctionTable[0] != 1 )
  {
    while ( a1 != *((_QWORD *)&xmmword_141200030 + 3 * v4 + 1) )
    {
      v5 = (_DWORD)v4 == 1;
      v4 = (unsigned int)(v4 - 1);
      if ( v5 )
      {
        goto LABEL_4;
      }
    }
    RtlpRemoveInvertedFunctionTableEntry(v2, v4);
  }
LABEL_4:
  MmUnlockLoadedModuleListExclusive(v3);
}

/*
 * XREFs of DefaultSortVersion @ 0x18001B350
 * Callers:
 *     InitializeInvariantSort @ 0x180008B50 (InitializeInvariantSort.c)
 *     IsMinwinVersion @ 0x18000A17C (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18000A1B0 (IsDefaultVersion.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     VersionValue @ 0x180017C9C (VersionValue.c)
 *     lstrcmpW @ 0x180018DD0 (lstrcmpW.c)
 *     StrCmpW @ 0x180019100 (StrCmpW.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     GetNLSVersionHelper @ 0x180065E4C (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 */

int *DefaultSortVersion()
{
  int RegDefaultSortingVersion; // eax
  int v2; // edx
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v3[0] = 32LL;
    memset(&v3[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v3);
      v2 = HIDWORD(v3[0]);
      if ( !RegDefaultSortingVersion )
        v2 = 256;
      HIDWORD(v3[0]) = v2;
      dword_1801B51EC = v2 | 0xFF;
      dword_1801B51F0 = v2 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}

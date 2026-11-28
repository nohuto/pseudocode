/*
 * XREFs of NtfsAcquireRange @ 0x1C001D384
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001758 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareBuffers @ 0x1C000ADC4 (NtfsPrepareBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C01292AC (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     FsLibLockRange @ 0x1C001D4B4 (FsLibLockRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v7; // r9
  int v10; // edx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rbx
  int v15; // esi
  char result; // al
  __int64 v17; // rcx

  v7 = 0LL;
  if ( (a5 & 2) == 0 && ((a5 & 4) != 0 || (*(_DWORD *)(a1 + 8) & 1) != 0) )
    v7 = 0x80000000LL;
  if ( (a5 & 0x10) == 0 )
    v7 = (unsigned int)v7 | 1;
  if ( (a5 & 0x20) != 0 )
    v7 = (unsigned int)v7 | 2;
  v10 = *(_DWORD *)(a2 + 436);
  if ( v10 )
  {
    v11 = -v10;
    v12 = v11 & (a4 + a3 + v10 - 1);
  }
  else
  {
    v11 = -*(_DWORD *)(*(_QWORD *)(a2 + 176) + 340LL);
    v12 = v11 & (a4 + a3 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 340LL) - 1);
  }
  v13 = a3 & v11;
  v14 = v12 - v13;
  *(_DWORD *)a6 &= 0xFFFFFFFC;
  v15 = FsLibLockRange(*(_QWORD *)(a2 + 272) + 48LL, v13, v14, v7);
  if ( v15 == -1073741739 )
  {
    v15 = -1073741608;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902676LL);
  }
  if ( v15 < 0 )
  {
    if ( (a5 & 2) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1902704LL);
      NtfsRaiseStatusInternal(a1, v15, 0, 0, 1902704LL);
    }
    return 0;
  }
  else
  {
    result = 1;
    *(_DWORD *)a6 |= 2 - ((a5 & 0x10) != 0);
    v17 = *(_QWORD *)(a2 + 272);
    *(_QWORD *)(a6 + 16) = v13;
    *(_QWORD *)(a6 + 8) = v17 + 48;
    *(_QWORD *)(a6 + 24) = v14;
  }
  return result;
}

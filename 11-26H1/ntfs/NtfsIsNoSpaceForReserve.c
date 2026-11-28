/*
 * XREFs of NtfsIsNoSpaceForReserve @ 0x14021A5F0
 * Callers:
 *     NtfsEnforceReservation @ 0x140219A20 (NtfsEnforceReservation.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsAddCachedRun @ 0x14013DB00 (NtfsAddCachedRun.c)
 */

char __fastcall NtfsIsNoSpaceForReserve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // r9
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  unsigned __int64 v10; // rax
  ULONG v11; // ebp
  ULONG ClearBits; // edx
  __int64 v13; // rbp
  unsigned int v14; // esi
  ULONG ClearBitsAndSet; // eax
  __int64 v16; // r8
  __int64 v17; // r10

  v3 = *(_QWORD *)(a1 + 104);
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(v3 + 8144) )
      return 0;
    v6 = *(_QWORD *)(v3 + 296) - *(_QWORD *)(v3 + 288);
    if ( a2 <= a3 - v6 )
      return 0;
    v7 = *(unsigned int *)(v3 + 8160) - a3;
    v8 = *(_QWORD *)(v3 + 8184);
    v9 = (a2 - 1 + v6 + v7) / *(unsigned int *)(v3 + 8160);
    v10 = *(_QWORD *)(v3 + 4960) * *(unsigned int *)(v3 + 356);
    if ( v10 >= v8 )
      v11 = (v8 != 0) + (unsigned int)((v10 - v8) / *(_QWORD *)(v3 + 8152));
    else
      v11 = 0;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8136), v9, v11);
    if ( ClearBits == -1 )
    {
      while ( (_DWORD)v9 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v3 + 8136), 1u, v11);
        v11 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
          return 1;
        v16 = *(unsigned int *)(v3 + 8160);
        v17 = ClearBitsAndSet
            ? *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356)
            + v16 * (ClearBitsAndSet - (*(_QWORD *)(v3 + 8184) != 0LL))
            : 0LL;
        if ( (int)NtfsSetTPMap(a1, v17, v16, 1) < 0 )
          return 1;
        LODWORD(v9) = v9 - 1;
      }
      return 0;
    }
    if ( ClearBits )
      v13 = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356)
          + *(unsigned int *)(v3 + 8160) * (unsigned __int64)(ClearBits - (*(_QWORD *)(v3 + 8184) != 0LL));
    else
      v13 = 0LL;
    v14 = *(_DWORD *)(v3 + 8160) * v9;
    if ( (int)NtfsSetTPMap(a1, v13, v14, 1) >= 0 )
    {
      NtfsAddCachedRun(a1, v3, v13, v14, 2, 0);
      return 0;
    }
  }
  return 1;
}

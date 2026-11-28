/*
 * XREFs of NtfsIsNoSpaceForReserve @ 0x1C00E8678
 * Callers:
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 */

char __fastcall NtfsIsNoSpaceForReserve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdx
  __int128 v8; // rtt
  unsigned __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned __int64 v11; // rax
  ULONG v12; // edi
  ULONG ClearBits; // eax
  __int64 v14; // rdi
  unsigned int v15; // esi
  ULONG ClearBitsAndSet; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // r10

  v3 = *(_QWORD *)(a1 + 64);
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(v3 + 8104) )
      return 0;
    v7 = *(_QWORD *)(v3 + 280) - *(_QWORD *)(v3 + 272);
    if ( a2 <= a3 - v7 )
      return 0;
    v8 = a2 + v7 - 1 + *(unsigned int *)(v3 + 8120) - a3;
    v9 = *(_QWORD *)(v3 + 8144);
    v10 = v8 / *(unsigned int *)(v3 + 8120);
    v11 = *(unsigned int *)(v3 + 340) * *(_QWORD *)(v3 + 4968);
    if ( v11 < v9 )
      v12 = 0;
    else
      v12 = (v9 != 0) + (unsigned int)((v11 - v9) / *(_QWORD *)(v3 + 8112));
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8096), v10, v12);
    if ( ClearBits == -1 )
    {
      if ( !(_DWORD)v10 )
        return 0;
      while ( 1 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v3 + 8096), 1u, v12);
        v12 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
          break;
        v17 = *(unsigned int *)(v3 + 8120);
        v18 = ClearBitsAndSet
            ? *(_QWORD *)(v3 + 8144) / (unsigned __int64)*(unsigned int *)(v3 + 340)
            + v17 * (ClearBitsAndSet - (*(_QWORD *)(v3 + 8144) != 0LL))
            : 0LL;
        if ( (int)NtfsSetTPMap(a1, v18, v17, 1LL) < 0 )
          break;
        LODWORD(v10) = v10 - 1;
        if ( !(_DWORD)v10 )
          return 0;
      }
    }
    else
    {
      if ( ClearBits )
        v14 = *(_QWORD *)(v3 + 8144) / (unsigned __int64)*(unsigned int *)(v3 + 340)
            + *(unsigned int *)(v3 + 8120) * (unsigned __int64)(ClearBits - (*(_QWORD *)(v3 + 8144) != 0LL));
      else
        v14 = 0LL;
      v15 = v10 * *(_DWORD *)(v3 + 8120);
      if ( (int)NtfsSetTPMap(a1, v14, v15, 1LL) >= 0 )
      {
        NtfsAddCachedRun(a1, v3, v14, v15, 2);
        return 0;
      }
    }
  }
  return 1;
}

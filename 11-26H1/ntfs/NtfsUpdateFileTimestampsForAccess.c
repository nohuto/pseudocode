/*
 * XREFs of NtfsUpdateFileTimestampsForAccess @ 0x1401A2B28
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsMdlReadA @ 0x1401A25C0 (NtfsMdlReadA.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int16 v5; // r10
  __int16 v6; // r8
  __int64 v7; // rcx
  int result; // eax
  __int64 v9; // rcx
  __int16 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  v5 = *(_WORD *)(v3 + 4);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_140099CC4 & 1) == 0 || (v5 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v9 = MEMORY[0xFFFFF78000000014];
    v10 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v10 & 7) != 0 )
    {
      if ( (v10 & 2) != 0 && *(_QWORD *)(a2 + 136) != MEMORY[0xFFFFF78000000014] )
        *(_QWORD *)(a2 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v10 & 4) != 0 && *(_QWORD *)(a2 + 144) != v9 )
        *(_QWORD *)(a2 + 144) = v9;
      if ( (v10 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v10 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != v9 )
      {
        *(_QWORD *)(a2 + 192) = v9;
      }
    }
    v11 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v11 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(v11 + 4), 0xFFF8u);
    if ( (v5 & 1) == 0 )
      *(_QWORD *)(a2 + 192) = v9;
  }
  else
  {
    v6 = *(_WORD *)(v3 + 4);
    if ( (v6 & 7) != 0 )
    {
      v12 = MEMORY[0xFFFFF78000000014];
      if ( (v6 & 2) != 0 && *(_QWORD *)(a2 + 136) != MEMORY[0xFFFFF78000000014] )
        *(_QWORD *)(a2 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 144) != v12 )
        *(_QWORD *)(a2 + 144) = v12;
      if ( (v6 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != v12 )
      {
        *(_QWORD *)(a2 + 192) = v12;
      }
    }
    v7 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v7 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(v7 + 4), 0xFFF8u);
  }
  result = *(_DWORD *)(a1 + 80) | 0x80000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}

/*
 * XREFs of NtfsUpdateFileTimestampsForAccess
 * Callers:
 *     NtfsCommonRead
 *     NtfsMdlReadA
 *     NtfsOffloadRead
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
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
  __int16 v9; // r8
  __int64 v10; // r8

  v3 = *(_QWORD *)(a2 + 104);
  v5 = *(_WORD *)(v3 + 4);
  if ( a3
    && (*(_DWORD *)(a3 + 4) & 0x40) == 0
    && ((dword_140099CC4 & 1) == 0 || (v5 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
  {
    v9 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v9 & 7) != 0 )
    {
      if ( (v9 & 2) != 0 && *(_QWORD *)(a2 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v9 & 4) != 0 && *(_QWORD *)(a2 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v9 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v9 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v10 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v10 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v10 + 4), 0xFFF8u);
    }
    if ( (v5 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  else
  {
    v6 = *(_WORD *)(v3 + 4);
    if ( (v6 & 7) != 0 )
    {
      if ( (v6 & 2) != 0 && *(_QWORD *)(a2 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v6 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0)
        && *(_QWORD *)(a2 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v7 = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(v7 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v7 + 4), 0xFFF8u);
    }
  }
  result = *(_DWORD *)(a1 + 80) | 0x80000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}

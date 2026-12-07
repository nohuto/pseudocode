/*
 * XREFs of NtfsUpdateFcbTimestamps
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsDeleteFile
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetShortNameInfo
 *     NtOfsMarkFileModified
 * Callees:
 *     <none>
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int16 v3; // cx
  char v4; // r10
  __int64 v5; // rcx
  char result; // al

  v3 = *(_WORD *)(*(_QWORD *)(a1 + 104) + 4LL);
  v4 = v3;
  if ( (v3 & 7) != 0 )
  {
    if ( (v3 & 2) != 0 && *(_QWORD *)(a1 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
    {
      *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (v3 & 4) != 0 && *(_QWORD *)(a1 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
    {
      *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (v3 & 1) != 0
      && ((dword_140099CC4 & 1) == 0 || (v3 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0)
      && *(_QWORD *)(a1 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
    {
      *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  v5 = *(_QWORD *)(a1 + 104);
  if ( (*(_WORD *)(v5 + 4) & 7) != 0 )
  {
    _InterlockedAnd16((volatile signed __int16 *)(v5 + 4), 0xFFF8u);
  }
  if ( (v4 & 2) == 0 && (a2 & 0x10) != 0 )
  {
    *(_QWORD *)(a1 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (v4 & 4) == 0 )
  {
    *(_QWORD *)(a1 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (v4 & 1) == 0 && (a2 & 0x20000000) != 0 )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *(_DWORD *)(a1 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}

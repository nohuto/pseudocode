/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x1401851DC
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v3; // r9
  __int16 v4; // cx
  char v5; // r10
  __int64 v6; // rcx
  char result; // al

  v3 = MEMORY[0xFFFFF78000000014];
  v4 = *(_WORD *)(*(_QWORD *)(a1 + 104) + 4LL);
  v5 = v4;
  if ( (v4 & 7) != 0 )
  {
    if ( (v4 & 2) != 0 && *(_QWORD *)(a1 + 136) != MEMORY[0xFFFFF78000000014] )
      *(_QWORD *)(a1 + 136) = MEMORY[0xFFFFF78000000014];
    if ( (v4 & 4) != 0 && *(_QWORD *)(a1 + 144) != v3 )
      *(_QWORD *)(a1 + 144) = v3;
    if ( (v4 & 1) != 0
      && ((dword_140099CC4 & 1) == 0 || (v4 & 6) != 0 || (*(_DWORD *)(a1 + 4) & 0x10) != 0)
      && *(_QWORD *)(a1 + 192) != v3 )
    {
      *(_QWORD *)(a1 + 192) = v3;
    }
  }
  v6 = *(_QWORD *)(a1 + 104);
  if ( (*(_WORD *)(v6 + 4) & 7) != 0 )
    _InterlockedAnd16((volatile signed __int16 *)(v6 + 4), 0xFFF8u);
  if ( (v5 & 2) == 0 && (a2 & 0x10) != 0 )
    *(_QWORD *)(a1 + 136) = v3;
  if ( (v5 & 4) == 0 )
    *(_QWORD *)(a1 + 144) = v3;
  if ( (v5 & 1) == 0 && (a2 & 0x20000000) != 0 )
    *(_QWORD *)(a1 + 192) = v3;
  *(_DWORD *)(a1 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}

/*
 * XREFs of NtfsUpdateFcb @ 0x1C00EE3D8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFcb(__int64 a1, int a2)
{
  __int64 result; // rax

  result = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 4) |= 0x10u;
  *(_QWORD *)(a1 + 128) = result;
  if ( (a2 & 0x10) != 0 )
    *(_QWORD *)(a1 + 120) = result;
  if ( (a2 & 0x20000000) != 0 )
    *(_QWORD *)(a1 + 176) = result;
  *(_DWORD *)(a1 + 168) |= a2;
  return result;
}

/*
 * XREFs of BiAddBootEntry
 * Callers:
 *     BiCreateEfiEntry
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ZwAddBootEntry
 */

__int64 __fastcall BiAddBootEntry(PBOOT_ENTRY BootEntry, PULONG Id)
{
  NTSTATUS v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v6);
  if ( v4 < 0 || (v4 = ZwAddBootEntry(BootEntry, Id), BiReleasePrivilege((__int64)&v6), v4 < 0) )
  {
    BiLogMessage(
      4LL,
      (__int64)L"Failed to add boot entry '%ws'. Status: %x",
      (__int64)BootEntry + BootEntry->FriendlyNameOffset,
      (unsigned int)v4);
  }
  return (unsigned int)v4;
}

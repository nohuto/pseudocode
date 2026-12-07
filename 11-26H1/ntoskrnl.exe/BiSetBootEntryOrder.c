/*
 * XREFs of BiSetBootEntryOrder
 * Callers:
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiExportEfiBootManager
 *     BiRemoveBootEntryFromNvramDisplayOrder
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ZwSetBootEntryOrder
 */

__int64 __fastcall BiSetBootEntryOrder(PULONG Ids, ULONG Count)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v5 = ZwSetBootEntryOrder(Ids, Count);
    v4 = v5;
    if ( v5 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to set boot entry order. Status: %x", (unsigned int)v5);
    }
    BiReleasePrivilege((__int64)&v7);
  }
  return (unsigned int)v4;
}

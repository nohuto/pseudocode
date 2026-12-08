/*
 * XREFs of SmProcessCreateNotification
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     SmpGetProcessPartition
 *     SmpKeyedStoreCreate
 */

__int64 __fastcall SmProcessCreateNotification(__int64 a1)
{
  __int64 ProcessPartition; // rdx
  __int64 v2; // r8
  char v3; // r9

  if ( (*(_DWORD *)(a1 + 1532) & 0x40000000) != 0 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)dword_140E27EC8 <= 1 )
  {
    return 3221225659LL;
  }
  ProcessPartition = SmpGetProcessPartition(a1);
  if ( (*(_DWORD *)(ProcessPartition + 2336) & 0xC) == 0 )
  {
    return 3221225659LL;
  }
  if ( (v3 & 3) != 0 )
  {
    return SmpKeyedStoreCreate(ProcessPartition + 2344, (struct _SM_PARTITION *)ProcessPartition, v2);
  }
  return 3221266944LL;
}

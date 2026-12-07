/*
 * XREFs of ?GetNumAvailable64KPages@@YA_KXZ
 * Callers:
 *     ?VidMmUpgradeAllocation@@YAJPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     Upgrade64KBWork
 * Callees:
 *     __security_check_cookie
 *     memset
 */

unsigned __int64 GetNumAvailable64KPages(void)
{
  _QWORD PartitionInformation[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v2[10]; // [rsp+40h] [rbp-68h] BYREF

  memset(v2, 0, 0x48uLL);
  PartitionInformation[0] = 1LL;
  PartitionInformation[1] = v2;
  if ( ZwManagePartition((HANDLE)0xFFFFFFFFFFFFFFFELL, 0LL, (PARTITION_INFORMATION_CLASS)7, PartitionInformation, 0x10u) < 0 )
  {
    return 0LL;
  }
  else
  {
    return v2[4] + v2[3];
  }
}

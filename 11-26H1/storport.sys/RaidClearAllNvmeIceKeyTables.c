/*
 * XREFs of RaidClearAllNvmeIceKeyTables
 * Callers:
 *     RaidAdapterDevicePowerstopAdapter
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     RaidClearNvmeIceKeyTable
 */

void __fastcall RaidClearAllNvmeIceKeyTables(int a1)
{
  PVOID *i; // rbx
  _DWORD *v3; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
  }
  else
  {
    ExAcquireResourceExclusiveLite(&NvmeIceListLock, 1u);
  }
  for ( i = (PVOID *)NvmeIceList; i != &NvmeIceList; i = (PVOID *)*i )
  {
    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
    {
      if ( a1 == 2 )
      {
        v3 = i[14];
        if ( !v3 || (v3[6] & 1) == 0 )
        {
          continue;
        }
      }
    }
    RaidClearNvmeIceKeyTable((__int64)(i + 8));
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    ExReleaseResourceLite(&NvmeIceListLock);
  }
}

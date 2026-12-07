/*
 * XREFs of ExConvertExclusiveToSharedLite
 * Callers:
 *     DifExConvertExclusiveToSharedLiteWrapper
 *     FsRtlAcquireFileForModWriteEx
 *     NtMapCMFModule
 *     PnpRestartDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevNodeUnlockTree
 * Callees:
 *     ExpConvertExclusiveToSharedLite
 *     ExpFastResourceLegacyConvertExclusiveToShared
 */

void __stdcall ExConvertExclusiveToSharedLite(PERESOURCE Resource)
{
  __int64 CurrentThread; // rdx
  unsigned __int8 CurrentIrql; // al

  LOBYTE(CurrentThread) = Resource->ReservedLowFlags;
  if ( (CurrentThread & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (CurrentThread & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = (__int64)KeGetCurrentThread();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( !CurrentIrql && (*(_DWORD *)(CurrentThread + 116) & 0x400) == 0 && !*(_DWORD *)(CurrentThread + 484) )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    ExpFastResourceLegacyConvertExclusiveToShared(Resource, CurrentThread);
  }
  else
  {
    ExpConvertExclusiveToSharedLite((__int64)Resource);
  }
}

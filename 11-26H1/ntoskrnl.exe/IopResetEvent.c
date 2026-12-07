/*
 * XREFs of IopResetEvent
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IoCancelFileOpen
 *     IopAllocateAndPopulateWriteIrp
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopFreeBandwidthContract
 *     IopGetSetSecurityObject
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IopResetEvent(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned int v4; // esi

  result = *(unsigned int *)(a1 + 80);
  if ( (result & 0x4000000) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v4 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 152), 7u) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)(a1 + 152) & 0x80u) != 0
           || _interlockedbittestandset((volatile signed __int32 *)(a1 + 152), 7u) );
    }
    *(_DWORD *)(a1 + 156) = 0;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 152), 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}

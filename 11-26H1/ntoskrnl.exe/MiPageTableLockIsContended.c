/*
 * XREFs of MiPageTableLockIsContended
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCommitEnclavePages
 *     MiDecommitRemoveEnclaveAcquireLocks
 *     MiDispatchFault
 *     MiInsertViewOfPhysicalSection
 *     MiLockVirtualMemoryGoodCitizen
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiProbePacketContended
 *     MiProtectEnclavePages
 *     MiQueryAddressState
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSharePagesYield
 *     MiVadRangeIsIoSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageTableLockIsContended(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r9
  char v5; // al
  __int64 v6; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v9; // r8
  __int64 v10; // rax

  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v5 )
    {
      if ( v5 == 7 )
      {
        v6 = 1LL;
      }
      else
      {
        v6 = 3LL;
        if ( v5 == 5 )
        {
          v6 = 0LL;
        }
      }
    }
    else
    {
      v6 = 2LL;
    }
    result = (__int64)CurrentPrcb->SelfmapLockHandle[v6].LockQueue.Next;
    if ( result )
    {
      return 1LL;
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
         || a2 < 0xFFFFF6FB7DBED000uLL
         || a2 > 0xFFFFF6FB7DBEDFFFuLL
         || (v10 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      return (((unsigned int)dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) != 0;
    }
    else
    {
      v2 = *(_QWORD *)a2;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (v2 & 1) != 0
        && ((v2 & 0x20) == 0 || (v2 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          if ( Process )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v9 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
              if ( (v9 & 0x20) != 0 )
              {
                v2 |= 0x20uLL;
              }
              if ( (v9 & 0x42) != 0 )
              {
                v2 |= 0x42uLL;
              }
            }
          }
        }
      }
      return (v2 >> 60) & 2;
    }
  }
  else
  {
    return (*(_DWORD *)(v10 + 4 * ((a2 >> 3) & 0x1FF)) & 0x40000000) != 0;
  }
  return result;
}

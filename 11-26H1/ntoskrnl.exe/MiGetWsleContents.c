/*
 * XREFs of MiGetWsleContents
 * Callers:
 *     MiActivePageCombineCandidate
 *     MiClearDriverTablePtes
 *     MiCombineWithExisting
 *     MiConfirmFaultClusterDescriptor
 *     MiConvertAndFlushWsleVas
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiHandleForkValidPrivatePte
 *     MiHandleForkValidProtoPte
 *     MiLockCode
 *     MiLockVirtualMemoryVa
 *     MiMakeDriverPageStayResident
 *     MiMakeVaRangeNoAccess
 *     MiOutSwapWorkingSetPte
 *     MiPageBootRegistry
 *     MiQueryPteAddResidentAttributes
 *     MiSectionProtectTrimValidPtes
 *     MiSetPagingOfDriver
 *     MiStoreDiscardPoisonedPage
 *     MiTrimPoisonedPage
 *     MiTrimViewLeafPte
 *     MiUnlockWsle
 *     MiUnmapKernelScp
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetWsleContents(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx

  v2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v3 = *(_QWORD *)v2;
  if ( v2 >= 0xFFFFF6FB7DBED000uLL
    && v2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v2 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v3 |= 0x20uLL;
        }
      }
    }
  }
  result = v3 >> 60;
  LOBYTE(result) = HIBYTE(v3) & 0xF | (16 * ((v3 >> 60) & 7));
  return result;
}

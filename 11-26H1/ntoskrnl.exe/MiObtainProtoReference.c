/*
 * XREFs of MiObtainProtoReference
 * Callers:
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiFinishMdlForMappedFileFault
 *     MiInitializePageFileInPageSupport
 *     MiPfPrepareForPageFileRead
 *     MiPfPutPagesInTransition
 *     MiResolveDemandZeroFault
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAreChargesNeededToLockPage
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiReturnCommit
 */

__int64 __fastcall MiObtainProtoReference(__int64 a1, char a2)
{
  unsigned int v3; // edi
  __int64 result; // rax
  bool v5; // di
  __int64 v6; // rcx
  ULONG_PTR *v7; // rsi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v10; // ett
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+58h] [rbp+10h] BYREF

  if ( (a2 & 1) != 0 )
  {
    v11.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    v3 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  if ( !MiAreChargesNeededToLockPage(a1) )
  {
LABEL_9:
    *(_DWORD *)(a1 + 32) = (*(_DWORD *)(a1 + 32) + 1) ^ (*(_DWORD *)(a1 + 32) ^ (*(_DWORD *)(a1 + 32) + 1)) & 0xFFFF0000;
    goto LABEL_10;
  }
  if ( *(__int64 *)(a1 + 40) < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL )
    {
      v5 = (*(_BYTE *)(a1 + 35) & 0x20) != 0;
    }
  }
  v6 = (*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL;
  v7 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v6);
  if ( !v5 || (unsigned int)MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v6), 1uLL, 4) )
  {
    if ( v7 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v10 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v10 == CachedResidentAvailable )
        {
          goto LABEL_9;
        }
      }
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v7, 1uLL, 0xFFFFFFFFLL) )
    {
      goto LABEL_9;
    }
    if ( v5 )
    {
      MiReturnCommit((__int64)v7, 1uLL, 0);
    }
  }
LABEL_10:
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}

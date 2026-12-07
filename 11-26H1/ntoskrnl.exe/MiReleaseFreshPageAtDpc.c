/*
 * XREFs of MiReleaseFreshPageAtDpc
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiFillPageFileReadMdl
 *     MiFinalizeImageHeaderPage
 *     MiFinishHardFault
 *     MiHandlePartitionCachedFault
 *     MiHandleTransitionFault
 *     MiInitializeCacheFlushing
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiMakeVaRangePhysicallyContiguous
 *     MiManageUltraSpacePageTable
 *     MiPrivateFixup
 *     MiReplaceLockedPage
 *     MiSoftFaultClusterTradeGetPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiInsertPageInFreeOrZeroedList
 */

__int64 __fastcall MiReleaseFreshPageAtDpc(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ecx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax

  v2 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  if ( (*(_BYTE *)(a1 + 34) & 7) == 6 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  }
  v3 = *(_DWORD *)(a1 + 32) & 0xD7C7FFFF;
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  v4 = 0;
  *(_DWORD *)(a1 + 32) = v3;
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 36) & 0x18000000;
  }
  *(_DWORD *)(a1 + 36) = v4;
  *(_DWORD *)(a1 + 32) &= ~0x10000000u;
  *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(a1 + 32) &= 0xFFFF0000;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = (unsigned int)((v5 & 0x3E0) != 0) + 1;
  if ( qword_140E2DB00 && (v5 & 0x10) == 0 )
  {
    HIDWORD(v5) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v5) == -3 )
  {
    v6 = (unsigned int)((*(_QWORD *)(a1 + 16) & 0x3E0LL) != 0) + 1025;
  }
  result = MiInsertPageInFreeOrZeroedList((a1 + 0x220000000000LL) / 48, v6);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}

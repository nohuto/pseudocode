/*
 * XREFs of MiAllocateProcessShadow
 * Callers:
 *     MmCreateProcessAddressSpace
 *     MmInitializeHandBuiltProcess
 * Callees:
 *     KeMakeUserDirectoryTableBase
 *     MiAcquireNonPagedResources
 *     MiAllocateTopLevelPage
 *     MiGetProcessPartition
 *     MiInitializeSelfmap
 *     MiMakeValidPte
 *     MiMarkPfnTradable
 *     MiReleaseNonPagedResources
 *     MiReservePtes
 */

__int64 __fastcall MiAllocateProcessShadow(unsigned __int64 a1, unsigned int a2)
{
  ULONG_PTR *ProcessPartition; // rsi
  unsigned __int64 v6; // rdi
  __int64 TopLevelPage; // rbx

  if ( (((unsigned __int64)MiFlags >> 23) & 3) == 0 )
  {
    return 0LL;
  }
  ProcessPartition = (ULONG_PTR *)MiGetProcessPartition(a1);
  if ( (int)MiAcquireNonPagedResources(ProcessPartition, 1uLL, 0LL, 0LL) >= 0 )
  {
    v6 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    if ( v6 )
    {
      TopLevelPage = MiAllocateTopLevelPage(a1, a2);
      MiInitializeSelfmap(TopLevelPage);
      MiMarkPfnTradable(48 * TopLevelPage - 0x220000000000LL);
      *(_QWORD *)(a1 + 344) = KeMakeUserDirectoryTableBase(TopLevelPage << 12);
      *(_QWORD *)v6 = MiMakeValidPte(0LL, TopLevelPage, -1610612732);
      *(_QWORD *)(a1 + 1288) = (__int64)(v6 << 25) >> 16;
      return 0LL;
    }
    MiReleaseNonPagedResources((__int64)ProcessPartition, 1uLL);
  }
  return 3221225626LL;
}

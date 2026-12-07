/*
 * XREFs of MiSetPfnIdentity
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAddPageToFlushMdl
 *     MiAllocateKernelStackPages
 *     MiClearAweLargePageMetadata
 *     MiClearPfnImageVerified
 *     MiCopyKstack
 *     MiCreatePfnTemplate
 *     MiCreateSlabEntry
 *     MiDeleteSectionCluster
 *     MiDeleteShadowStackPtes
 *     MiFreeLargeInitializationCodePages
 *     MiFreePagesFromMdl
 *     MiFreePageToSlabAllocator
 *     MiFreeSecureKernelPage
 *     MiInitializeAwePfn
 *     MiInitializeMdlPfnSecureState
 *     MiInPageSingleKernelStack
 *     MiMarkPfnVerified
 *     MiMigratePfn
 *     MiOutPageSingleKernelStack
 *     MiPrepareLargePageSubPageForFree
 *     MiReferencePageForModifiedWrite
 *     MiRestoreTransitionPte
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiSwitchKstackPages
 *     MiTradeStackPageFast
 *     MiUpdateSlabPagePlaceholderState
 *     MmStoreProbeAndLockPages
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

signed __int64 __fastcall MiSetPfnIdentity(__int64 a1, unsigned int a2)
{
  signed __int64 v2; // r9
  unsigned __int64 v3; // rdx
  signed __int64 result; // rax
  signed __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (unsigned __int64)a2 << 60;
  result = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 40),
             v3 ^ (v2 ^ v3) & 0x8FFFFFFFFFFFFFFFuLL,
             v2);
  if ( v2 != result )
  {
    do
    {
      v5 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(a1 + 40),
                 v3 ^ (result ^ v3) & 0x8FFFFFFFFFFFFFFFuLL,
                 result);
    }
    while ( v5 != result );
  }
  return result;
}

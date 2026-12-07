/*
 * XREFs of MiWritePteShadow
 * Callers:
 *     MiAllocateWsle
 *     MiCombineWithExisting
 *     MiCompletePrivateZeroFault
 *     MiCopyOnWriteUpdatePte
 *     MiCreateHardwareEnclave
 *     MiDecommitAddToList
 *     MiFillGapPtes
 *     MiHardFaultPageRelease
 *     MiInitializeBootShadowStackPage
 *     MiInsertLargeVadMapping
 *     MiInvalidateCollidedIos
 *     MiMapDummyPages
 *     MiMigratePfn
 *     MiProtectAweTransitionPte
 *     MiProtectNonPagedPool
 *     MiReadWriteAnyLevelShadowPte
 *     MiResolveProtoPteFault
 *     MiRewritePteWithLockBit
 *     MiSetProtectionOnTransitionPte
 *     MiShadowTopLevelPxes
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiTradeActivePage
 *     MiTradePageWritePte
 *     MiTransformValidPteInPlace
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockWsle
 *     MiUpdateUserMappings
 *     MiWriteEnclavePte
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 *     MiWsleFlush
 *     MmUnmapViewInSystemCache
 *     MxClearStaleSecurePageMapping
 *     MxZeroBootMappings
 * Callees:
 *     MiPteHasShadow
 */

__int64 MiWritePteShadow()
{
  __int64 result; // rax
  __int64 v1; // rdx
  unsigned int v2; // r9d
  __int64 v3; // r8

  result = (__int64)MiPteHasShadow();
  if ( result )
  {
    v3 = *(_QWORD *)(result + 1288);
    if ( v3 )
    {
      result = v1 & 0x7FFFFFFFFFFFFFFFLL & -(__int64)((v1 & 1) != 0);
      *(_QWORD *)(v3 + 8LL * ((v2 >> 3) & 0x1FF)) = result;
    }
  }
  return result;
}

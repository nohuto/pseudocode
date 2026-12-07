/*
 * XREFs of MiSanitizeShadowPxe
 * Callers:
 *     MiAllocateWsle
 *     MiCompletePrivateZeroFault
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
 *     MiReadWriteAnyLevelShadowPte
 *     MiResolveProtoPteFault
 *     MiRewritePteWithLockBit
 *     MiRewriteTrimPteAsDemandZero
 *     MiSetProtectionOnTransitionPte
 *     MiShadowTopLevelPxes
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiTradeActivePage
 *     MiTradePageWritePte
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockWsle
 *     MiUpdateUserMappings
 *     MiWriteEnclavePte
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 *     MiWsleFlush
 *     MxClearStaleSecurePageMapping
 *     MxZeroBootMappings
 * Callees:
 *     MiPteHasShadow
 */

__int64 MiSanitizeShadowPxe()
{
  _QWORD *v0; // rdx
  unsigned int v1; // r8d

  if ( MiPteHasShadow() )
  {
    v1 = 1;
    if ( !HIBYTE(word_140E2DD04) && (*v0 & 1) != 0 )
    {
      *v0 |= 0x8000000000000000uLL;
    }
  }
  else
  {
    v1 = 0;
    if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 && (*v0 & 1) != 0 )
    {
      *v0 |= 0x8000000000000000uLL;
    }
  }
  return v1;
}

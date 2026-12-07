/*
 * XREFs of ExAllocatePoolWithTagFromNode
 * Callers:
 *     CcAsyncCopyRead
 *     CcInitializeAsyncLazywriteForNodeHelper
 *     CcInitializeAsyncReadForNodeHelper
 *     CcInitializeNumaNode
 *     CcInitializeNumaNodeForVolume
 *     CcInitializePartition
 *     CcInitializeQuickLWSThreadItem
 *     CcPostWorkQueueAsyncRead
 *     CcWriteBehind
 *     CcWriteBehindAsyncPreProcess
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 *     VfHandlePoolAlloc
 */

PVOID __fastcall ExAllocatePoolWithTagFromNode(__int64 a1, ULONG_PTR a2, ULONG a3)
{
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( (ExpPoolFlags & 8) == 0 )
  {
    return (PVOID)ExpAllocatePoolWithTagFromNode(0LL, 66LL);
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.PreferredNode = 32;
  return VfHandlePoolAlloc(NonPagedPool, 66LL, a2, a3, LowPoolPriority, &ExtendedParameters, 1u, retaddr);
}

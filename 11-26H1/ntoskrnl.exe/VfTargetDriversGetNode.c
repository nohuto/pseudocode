/*
 * XREFs of VfTargetDriversGetNode
 * Callers:
 *     DifRegisterClassDriverPlugin
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     VfTargetDriversGetVerifierData
 *     VfThunkApplyThunksCurrentSession
 *     VfUtilGetDriverBaseAddress
 *     VfUtilGetDriverImageSize
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlLookupTreeNode
 */

__int64 __fastcall VfTargetDriversGetNode(unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = 0LL;
  if ( !VfSafeMode && ViTargetInitialized )
  {
    v5 = 0LL;
    v4 = 0LL;
    v1 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v4, a1, 1LL);
    VfAvlCleanupLockContext((__int64)&v4, v3);
  }
  return v1;
}

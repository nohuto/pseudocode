/*
 * XREFs of VfTargetDriversEnableVerifier
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetDriversAllocateVerifiedData
 *     ViTargetDriversFreeVerifiedData
 */

__int64 __fastcall VfTargetDriversEnableVerifier(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  _SLIST_HEADER *VerifiedData; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  v9 = 0LL;
  v8 = 0LL;
  if ( !VfSafeMode )
  {
    if ( ViTargetInitialized )
    {
      VerifiedData = ViTargetDriversAllocateVerifiedData(a2);
      if ( VerifiedData )
      {
        VfAvlInitializeLockContext((__int64)&v8, 0);
        v5 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v8, a1, 1LL);
        if ( v5 )
        {
          *(_QWORD *)(v5 + 64) = VerifiedData;
          v2 = 1;
          ++dword_140F09680;
        }
        VfAvlCleanupLockContext((__int64)&v8, v6);
        if ( !v2 )
        {
          ViTargetDriversFreeVerifiedData(VerifiedData);
        }
      }
    }
  }
  return v2;
}

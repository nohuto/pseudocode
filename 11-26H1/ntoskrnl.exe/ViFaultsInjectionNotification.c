/*
 * XREFs of ViFaultsInjectionNotification
 * Callers:
 *     VfFaultsInjectResourceFailure
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViFaultsTracesLog
 *     ViTargetUpdateTreeAllowed
 */

void __fastcall ViFaultsInjectionNotification(int a1)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // edx
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  ++dword_140F08FAC;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    if ( ViTargetUpdateTreeAllowed() && !VfDriverIsKernelImageAddress(v2) )
    {
      VfAvlInitializeLockContext((__int64)&v8, 1);
      v5 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v8, v4, v3);
      if ( v5 )
      {
        v7 = *(_QWORD *)(v5 + 64);
        if ( v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 180));
        }
      }
      VfAvlCleanupLockContext((__int64)&v8, v6);
    }
  }
  ViFaultsTracesLog(a1 + 1);
}

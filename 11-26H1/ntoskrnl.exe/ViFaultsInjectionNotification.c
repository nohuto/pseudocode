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

void __fastcall ViFaultsInjectionNotification(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v3; // r8
  unsigned int v4; // edx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a1;
  ++dword_140F08FAC;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) && !VfDriverIsKernelImageAddress(v3) )
    {
      VfAvlInitializeLockContext((__int64)&v9, 1);
      v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v9, v5, v4);
      if ( v6 )
      {
        v8 = *(_QWORD *)(v6 + 64);
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 180));
        }
      }
      VfAvlCleanupLockContext((__int64)&v9, v7);
    }
  }
  ViFaultsTracesLog(v2 + 1);
}

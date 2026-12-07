/*
 * XREFs of ViTargetIncrementCounter
 * Callers:
 *     VfHandlePoolAlloc
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViTargetUpdateTreeAllowed
 */

__int64 __fastcall ViTargetIncrementCounter(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned int v5; // edx
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v2 = (unsigned int)a2;
  v11 = 0LL;
  v10 = 0LL;
  result = ViTargetUpdateTreeAllowed(a1, a2, a1);
  if ( (_DWORD)result )
  {
    result = VfDriverIsKernelImageAddress(v4);
    if ( !(_DWORD)result )
    {
      VfAvlInitializeLockContext((__int64)&v10, 1);
      v7 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v6, v5);
      if ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 64);
        if ( v9 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v2 + v9));
        }
      }
      return VfAvlCleanupLockContext((__int64)&v10, v8);
    }
  }
  return result;
}

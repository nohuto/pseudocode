/*
 * XREFs of VfRemLockDeleteMemoryRange
 * Callers:
 *     VfFreeMemoryNotification
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfPoolIsInternalFree
 *     ViRemLockDeleteFirstTreeNode
 */

__int64 __fastcall VfRemLockDeleteMemoryRange(unsigned __int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  result = (unsigned int)ViRemLockInitialized;
  v7 = 0LL;
  if ( ViRemLockInitialized )
  {
    result = qword_140FF2198;
    if ( qword_140FF2198 )
    {
      result = VfPoolIsInternalFree();
      if ( !(_DWORD)result )
      {
        VfAvlInitializeLockContext((__int64)&v7, 1);
        v5 = VfAvlLookupTreeNode(&ViRemLockAvl, (__int64)&v7, a1, a2);
        result = VfAvlCleanupLockContext((__int64)&v7, v6);
        if ( v5 )
        {
          do
          {
            result = ViRemLockDeleteFirstTreeNode(a1, a2);
          }
          while ( (_DWORD)result );
        }
      }
    }
  }
  return result;
}

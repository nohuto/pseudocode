/*
 * XREFs of ViTargetTrackContiguousMemory
 * Callers:
 *     VfTargetTrackContiguousMemoryUnconditional
 * Callees:
 *     ExAllocatePool2
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfUtilFreePoolCheckIRQL
 *     ViTargetUpdateTreeAllowed
 */

void __fastcall ViTargetTrackContiguousMemory(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 *Pool2; // rax
  __int64 *v7; // rbx
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  unsigned __int64 v12; // rcx
  __int64 **v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]

  v14 = 0LL;
  v15 = 0LL;
  if ( ViTargetUpdateTreeAllowed(a1) )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'aCfV');
    v7 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = a2;
      Pool2[3] = a3;
      v8 = 0;
      Pool2[4] = a1;
      VfAvlInitializeLockContext((__int64)&v14, 0);
      v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v14, a1, 1LL);
      if ( v9 )
      {
        v11 = *(_QWORD **)(v9 + 64);
        if ( v11 )
        {
          qword_140F09688 += a3;
          v11[31] += a3;
          v12 = v11[31];
          if ( v11[32] < v12 )
          {
            v11[32] = v12;
          }
          v13 = (__int64 **)v11[34];
          v10 = (__int64)(v11 + 33);
          if ( *v13 != v11 + 33 )
          {
            __fastfail(3u);
          }
          *v7 = v10;
          v8 = 1;
          v7[1] = (__int64)v13;
          *v13 = v7;
          v11[34] = v7;
        }
      }
      VfAvlCleanupLockContext((__int64)&v14, v10);
      if ( !v8 )
      {
        VfUtilFreePoolCheckIRQL((_SLIST_ENTRY *)v7);
      }
    }
  }
}

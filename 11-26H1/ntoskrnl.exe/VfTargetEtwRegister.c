/*
 * XREFs of VfTargetEtwRegister
 * Callers:
 *     VerifierEtwRegister
 *     VerifierEtwRegisterClassicProvider
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall VfTargetEtwRegister(__int64 a1, unsigned __int64 a2)
{
  int v4; // edi
  _QWORD *Pool2; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]

  v11 = 0LL;
  v10 = 0LL;
  if ( !VfSafeMode )
  {
    v4 = 0;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'TEfV');
    VfAvlInitializeLockContext((__int64)&v10, 0);
    v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, a2, 1LL);
    if ( v6 )
    {
      v8 = *(_QWORD *)(v6 + 64);
      if ( v8 )
      {
        if ( Pool2 )
        {
          Pool2[2] = a1;
          v7 = v8 + 16;
          Pool2[3] = a2;
          v9 = *(_QWORD **)(v8 + 24);
          if ( *v9 != v8 + 16 )
          {
            __fastfail(3u);
          }
          *Pool2 = v7;
          v4 = 1;
          Pool2[1] = v9;
          *v9 = Pool2;
          *(_QWORD *)(v8 + 24) = Pool2;
        }
        else
        {
          *(_DWORD *)(v8 + 32) |= 1u;
        }
      }
    }
    VfAvlCleanupLockContext((__int64)&v10, v7);
    if ( !v4 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'TEfV');
      }
    }
  }
}

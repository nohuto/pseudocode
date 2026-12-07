/*
 * XREFs of DifEnumeratePluginData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlEnumerateGenericTableAvl
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 */

__int64 __fastcall DifEnumeratePluginData(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 i; // rdi
  __int64 v11; // r14
  BOOLEAN j; // dl
  _QWORD *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 result; // rax
  __int128 v18; // [rsp+30h] [rbp-68h] BYREF
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]

  v20 = 0LL;
  v19 = 0LL;
  VfAvlInitializeLockContext((__int64)&v19, 0);
  if ( !v7 || !a5 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  ViAvlRaiseIrqlSafe((__int64)&v19);
  for ( i = 0LL; (unsigned int)i < dword_140F09678; i = (unsigned int)(i + 1) )
  {
    v11 = 192 * i;
    ViAvlAcquireTableLockAtDpcLevelSafe(192 * i + qword_140F09670, (__int64)&v19);
    for ( j = 1; ; j = 0 )
    {
      v16 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v11 + qword_140F09670), j);
      if ( !v16 || v8 >= a2 )
      {
        break;
      }
      v13 = (_QWORD *)v16[8];
      if ( v13 )
      {
        v14 = (_QWORD *)v13[12];
        if ( v14 != v13 + 12 )
        {
          v15 = *(v14 - 1);
          v18 = *(_OWORD *)(*v13 + 40LL);
          guard_dispatch_icall_no_overrides(v8++, &v18, v15, a4);
        }
      }
    }
    ViAvlReleaseTableLockFromDpcLevel(v11 + qword_140F09670, (__int64)&v19);
  }
  VfAvlCleanupLockContext((__int64)&v19, v9);
  result = 0LL;
  *a5 = v8;
  return result;
}

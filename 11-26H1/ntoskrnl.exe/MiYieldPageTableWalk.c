/*
 * XREFs of MiYieldPageTableWalk
 * Callers:
 *     MiWalkPageTablesEvaluatePte
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiReleaseWalkLocks
 *     MiSkipWalkLock
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiYieldPageTableWalk(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( v2 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    v5 = 0;
  }
  v6 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v6 & 0xFFFFFFDF;
  if ( (v6 & 1) != 0 || (int)v5 >= 4 || !a2 )
  {
    return v5;
  }
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    if ( v8 )
    {
      *(_DWORD *)(a1 + 4) = v6 & 0xFFFFFFDD | 2;
      if ( !MiSkipWalkLock((_DWORD *)a1, v8) )
      {
        MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), v9);
      }
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    return v5;
  }
  MiReleaseWalkLocks(a1);
  return v5;
}

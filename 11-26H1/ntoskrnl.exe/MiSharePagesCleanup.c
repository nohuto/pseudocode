/*
 * XREFs of MiSharePagesCleanup
 * Callers:
 *     MiSharePages
 * Callees:
 *     KeForceDetachProcess
 *     KiLeaveCriticalRegionUnsafe
 *     MiAttachThreadDone
 *     MiFreeCombineBlock
 *     MiReleaseFreshPage
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiSharePagesCleanup(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  __int64 v5; // r14
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax

  v1 = a1[1];
  v3 = *a1;
  v4 = a1[7];
  v5 = *(_QWORD *)(v1 + 40);
  v6 = *(_QWORD **)(*a1 + 104);
  v7 = *(_QWORD *)(v1 + 32);
  if ( v4 )
  {
    MiUnlockPageTableInternal(*(_QWORD *)(v1 + 32), v4);
    a1[7] = 0LL;
  }
  v8 = *((_DWORD *)a1 + 5);
  if ( (v8 & 0x20) != 0 )
  {
    LOBYTE(v4) = *((_BYTE *)a1 + 48);
    MiUnlockWorkingSetShared(v7, v4);
    *((_DWORD *)a1 + 5) &= ~0x20u;
    v8 = *((_DWORD *)a1 + 5);
  }
  if ( (v8 & 2) != 0 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
    *((_DWORD *)a1 + 5) &= ~2u;
    v8 = *((_DWORD *)a1 + 5);
  }
  if ( (v8 & 1) != 0 )
  {
    KeForceDetachProcess((__int64)(a1 + 8), 0);
    MiAttachThreadDone(v5 + 1024, 0);
    *((_DWORD *)a1 + 5) &= ~1u;
  }
  v9 = *(_QWORD *)(v3 + 304);
  if ( v9 )
  {
    MiReleaseFreshPage(v9);
    *(_QWORD *)(v3 + 304) = 0LL;
  }
  v10 = *(_QWORD *)(v3 + 296);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 24) = 0LL;
    MiFreeCombineBlock(*(_QWORD *)(v3 + 296), 0);
    *(_QWORD *)(v3 + 296) = 0LL;
  }
  result = a1[4];
  *v6 += result;
  return result;
}

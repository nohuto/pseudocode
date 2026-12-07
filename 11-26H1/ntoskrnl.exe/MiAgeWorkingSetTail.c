/*
 * XREFs of MiAgeWorkingSetTail
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushDeferredAgingBucket
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiProcessVpabAccessedInfo
 *     MiQueryVpabAccessedState
 *     MiReleasePrcbAgeTrimLists
 */

__int64 __fastcall MiAgeWorkingSetTail(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // r12d
  BOOL v5; // r13d
  __int64 v6; // r14
  unsigned __int8 v7; // bl
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR v11; // r8
  _DWORD *v12; // rax
  unsigned __int64 v14; // rbx
  char v15; // bl
  int VpabAccessedState; // eax

  v2 = *(_QWORD *)(a1 + 184);
  v4 = 1;
  v5 = (*(_DWORD *)v2 & 3) != 0;
  while ( 1 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7 = 0;
    v8 = *(_QWORD *)(a1 + 184);
    do
    {
      v9 = 80LL * v7;
      if ( *(_BYTE *)(v9 + v8 + 152) )
      {
        MiFlushDeferredAgingBucket(v8 + v9 + 80, v6, v7);
      }
      ++v7;
    }
    while ( v7 < 7u );
    v10 = *(_QWORD *)(v2 + 56);
    if ( !v10 )
    {
      break;
    }
    if ( *(_DWORD *)(v10 + 28) )
    {
      MiFlushTbList(v10);
    }
    v11 = *(_QWORD *)(v2 + 64);
    if ( *(_DWORD *)(v11 + 28) )
    {
      MiFreeWsleList(*(_QWORD *)(a1 + 32), a2, v11, 0);
    }
    v12 = *(_DWORD **)(v2 + 72);
    if ( !v12 )
    {
      break;
    }
    if ( !*v12 )
    {
      break;
    }
    v15 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a1 + 9) = 17;
    VpabAccessedState = MiQueryVpabAccessedState(a1, v2 + 56, v5);
    *(_BYTE *)(a1 + 9) = v15;
    v4 = VpabAccessedState;
    if ( !VpabAccessedState )
    {
      break;
    }
    MiProcessVpabAccessedInfo(a1, *(_DWORD **)(v2 + 72), (__int64)MiAgeWorkingSetVpabCallback, *(_QWORD *)(a1 + 184));
  }
  if ( *(_QWORD *)(v2 + 56) )
  {
    MiReleasePrcbAgeTrimLists((_QWORD *)(v2 + 56));
    if ( !v4 )
    {
      v14 = *(unsigned __int8 *)(a1 + 9);
      if ( (_BYTE)v14 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
        }
        __writecr8(v14);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
  {
    *(_BYTE *)(v2 + 6) = 1;
  }
  return 0LL;
}

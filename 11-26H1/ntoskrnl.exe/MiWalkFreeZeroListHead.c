/*
 * XREFs of MiWalkFreeZeroListHead
 * Callers:
 *     MiMoveHibernateFreeToZeroListHeads
 *     MiPurgeZeroListHeads
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPfnPageSizeIndex
 *     MiSafeLockPageAtDpc
 */

__int64 __fastcall MiWalkFreeZeroListHead(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rbx
  __int64 result; // rax
  unsigned int v6; // ebp
  ULONG_PTR *v7; // r14
  int v8; // r13d
  __int64 v10; // r12
  unsigned __int8 CurrentIrql; // di
  int v12; // r15d
  int v13; // ebp
  signed __int64 v14; // rax
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  signed __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // ebp
  signed __int64 v20; // rax
  unsigned __int64 v21; // rdx
  signed __int64 v22; // rtt
  signed __int64 v23; // rax
  unsigned __int64 v24; // rdx
  signed __int64 v25; // rtt

  v4 = *(_QWORD *)a2;
  result = 0x3FFFFFFFFFLL;
  v6 = *(_DWORD *)(a2 + 24);
  v7 = (ULONG_PTR *)a2;
  v8 = *(_DWORD *)(a2 + 28);
  if ( *(_QWORD *)a2 != 0x3FFFFFFFFFLL )
  {
    v10 = 0LL;
    CurrentIrql = 17;
    v12 = HIWORD(v6) & 3;
    v13 = v6 & 0x20000;
    do
    {
      if ( CurrentIrql == 17 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        v14 = *(_QWORD *)(a1 - 8LL * (v13 != 0) + 14112);
        v16 = v14;
        v15 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a1 - 8LL * (v13 != 0) + 14112),
                (v14 + 1) ^ (v14 ^ (v14 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v14);
        if ( v16 != v15 )
        {
          do
          {
            v17 = v15;
            v15 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(a1 - 8LL * (v13 != 0) + 14112),
                    (v15 + 1) ^ (v15 ^ (v15 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                    v15);
          }
          while ( v15 != v17 );
        }
      }
      if ( MiSafeLockPageAtDpc(v4) != 17 )
      {
        v18 = 48 * v4 - 0x220000000000LL;
        if ( (*(_BYTE *)(v18 + 34) & 7) == v8
          && (unsigned int)MiGetPfnPageSizeIndex(v18) == v12
          && ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FF) == **(_WORD **)(a1 + 13896) )
        {
          result = guard_dispatch_icall_no_overrides(v18, a4);
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( !(_DWORD)result )
          {
            break;
          }
          if ( (++v10 & 0x3F) == 0 && KeShouldYieldProcessor() )
          {
            v23 = *(_QWORD *)(a1 - 8LL * (v13 != 0) + 14112);
            do
            {
              v24 = v23 ^ (v23 - 1);
              if ( (_WORD)v23 == 1 )
              {
                v24 = v23 ^ v24 & 0xFFFFFFFFFFFF0000uLL ^ (((v23 - 1) ^ v24 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
              }
              a2 = (v23 - 1) ^ v24 & 0xFFFFFFFFFFFF0000uLL;
              v25 = v23;
              v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8LL * (v13 != 0) + 14112), a2, v23);
            }
            while ( v25 != v23 );
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
            CurrentIrql = 17;
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      v4 = *v7;
      result = 2LL;
    }
    while ( *v7 != 0x3FFFFFFFFFLL );
    if ( CurrentIrql != 17 )
    {
      v19 = -v13;
      v20 = *(_QWORD *)(a1 - 8LL * (v19 != 0) + 14112);
      do
      {
        v21 = v20 ^ (v20 - 1);
        if ( (_WORD)v20 == 1 )
        {
          v21 = v20 ^ v21 & 0xFFFFFFFFFFFF0000uLL ^ (((v20 - 1) ^ v21 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
        }
        v22 = v20;
        v20 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a1 - 8LL * (v19 != 0) + 14112),
                (v20 - 1) ^ v21 & 0xFFFFFFFFFFFF0000uLL,
                v20);
      }
      while ( v22 != v20 );
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}

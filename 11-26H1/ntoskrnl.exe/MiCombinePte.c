/*
 * XREFs of MiCombinePte
 * Callers:
 *     <none>
 * Callees:
 *     MiCombineCandidate
 *     MiCombineWorkingSetTail
 *     MiComputeCombineHash
 *     MiProcessSuitableForCombining
 */

__int64 __fastcall MiCombinePte(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  _QWORD *v8; // r9
  __int64 v9; // rdi
  const __m128i *v10; // r8
  __int64 v11; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v14; // rdx

  v5 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(*(_QWORD *)(v5 + 16) + 72LL) )
  {
    return 4LL;
  }
  v6 = *(_QWORD **)(a1 + 184);
  v7 = (_QWORD *)v6[3];
  v8 = (_QWORD *)*v7;
  if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0 && !MiProcessSuitableForCombining(v5 - 1024) )
  {
    return 4LL;
  }
  if ( a3 >= 1 )
  {
    return 0LL;
  }
  v9 = (*a2 >> 12) & 0xFFFFFFFFFFLL;
  v10 = (const __m128i *)(48 * v9 - 0x220000000000LL);
  if ( v10[2].m128i_i64[1] < 0 )
  {
    return 0LL;
  }
  v11 = v7[1];
  CurrentThread = KeGetCurrentThread();
  if ( v11 && *(_DWORD *)(v11 + 4) || (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    return 5LL;
  }
  if ( (unsigned int)MiCombineCandidate(v8, 0, v10)
    && (++*(_QWORD *)(v7[13] + 16LL),
        v14 = (_QWORD *)(v6[4] + 40LL * v6[1]),
        v14[2] = v9,
        *v14 = 0LL,
        (unsigned int)MiComputeCombineHash((__int64)v7, v14, 1))
    && (++v6[1], v6[1] == v6[2]) )
  {
    return MiCombineWorkingSetTail(a1);
  }
  else
  {
    return 0LL;
  }
}

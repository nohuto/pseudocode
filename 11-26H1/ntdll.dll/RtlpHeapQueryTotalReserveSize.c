/*
 * XREFs of RtlpHeapQueryTotalReserveSize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHeapQueryTotalReserveSize(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rax

  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    v5 = *(_QWORD *)(a1 + 136) + *(_QWORD *)(a1 + 96);
    v6 = (*(_QWORD *)(a1 + 128) + *(_QWORD *)(a1 + 88)) << 12;
    v7 = v5 << 12;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return 3221225474LL;
    }
    v8 = *(_QWORD *)(a1 + 568) + *(_QWORD *)(a1 + 592);
    v9 = *(_QWORD *)(a1 + 672);
    v6 = *(_QWORD *)(a1 + 576) + *(_QWORD *)(a1 + 600) - v9;
    v7 = *(_QWORD *)(a1 + 576) + *(_QWORD *)(a1 + 600) - v9;
    if ( v8 >= v6 )
    {
      v6 = v8;
    }
  }
  *(_QWORD *)(a2 + 8) += v7;
  result = 0LL;
  *(_QWORD *)a2 += v6;
  ++*(_DWORD *)(a2 + 16);
  return result;
}

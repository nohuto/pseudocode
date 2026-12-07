/*
 * XREFs of RtlpHpVsContextStart
 * Callers:
 *     RtlpHpFixedHeapCreate
 *     RtlpHpHeapCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     RtlpHpVsSlotCreate
 */

__int64 __fastcall RtlpHpVsContextStart(__int64 a1)
{
  int v1; // ebp
  _WORD *v3; // rax
  _WORD *v4; // rbx
  _SLIST_HEADER *v6; // rax
  unsigned __int64 v7; // rdx
  _WORD *v8; // rax

  v1 = *(unsigned __int8 *)(a1 + 2);
  v3 = (_WORD *)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8) ^ a1);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225626LL;
  }
  memset_0(v3, 0, 4 * v1 + 4 - ((4 * (_BYTE)v1) & 0x3C | 3u) + 63);
  *(_WORD *)a1 = ((unsigned __int64)v4 - a1) >> 6;
  v6 = RtlpHpVsSlotCreate(a1);
  if ( !v6 )
  {
    return 3221225626LL;
  }
  v7 = ((unsigned __int64)v6 - a1) >> 6;
  v8 = &v4[2 * (v1 + 1)];
  while ( v4 < v8 )
  {
    *v4 = v7;
    v4 += 2;
  }
  return 0LL;
}

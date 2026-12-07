/*
 * XREFs of HalpIumSetVariable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall HalpIumSetVariable(_WORD *Src, __int128 *a2, int a3, size_t a4, void *Srca)
{
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  char *Pool2; // rax
  _QWORD *v13; // rsi
  size_t v14; // rbx
  void *v15; // rcx
  __int128 v16; // xmm0
  __int64 v17; // rbx

  if ( !qword_140FBC370 || KeGetCurrentIrql() > 2u )
  {
    return 0x8000000000000003uLL;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( Src[v9] );
  v10 = (a4 + 4153 + 2 * v9) & 0xFFFFFFFFFFFFF000uLL;
  if ( v10 > 0x1FA000 )
  {
    return 0x8000000000000004uLL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (a4 + 4153 + 2 * v9) & 0xFFFFFFFFFFFFF000uLL, 'wFkS');
  v13 = Pool2;
  if ( !Pool2 )
  {
    return 0x8000000000000009uLL;
  }
  *((_DWORD *)Pool2 + 8) = a3;
  v14 = 2 * v9 + 2;
  *(_QWORD *)Pool2 = Pool2 + 56;
  memmove(Pool2 + 56, Src, v14);
  v15 = (void *)(v14 + *v13);
  v13[1] = v14;
  v16 = *a2;
  v13[6] = v15;
  *((_OWORD *)v13 + 1) = v16;
  memmove(v15, Srca, a4);
  v13[5] = a4;
  v17 = guard_dispatch_icall_no_overrides(5LL, v13, v10);
  ExFreePoolWithTag(v13, 0);
  return v17;
}

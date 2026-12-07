/*
 * XREFs of HalpIumGetVariable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

unsigned __int64 __fastcall HalpIumGetVariable(_WORD *Src, __int128 *a2, _DWORD *a3, size_t *a4, void *a5)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12; // rcx
  SIZE_T v13; // rsi
  __int64 *Pool2; // rax
  __int64 *v15; // rdi
  size_t v16; // rbx
  __int64 v17; // rcx
  __int128 v18; // xmm0
  __int64 v19; // rax
  unsigned __int64 v20; // rbx
  size_t v21; // r8

  if ( !qword_140FBC370 )
  {
    return 0x8000000000000003uLL;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( Src[v9] );
  v10 = 2 * v9;
  if ( (unsigned __int64)(2 * v9 + 58) >= 0x1FA000 )
  {
    return 0x8000000000000004uLL;
  }
  v12 = *a4;
  if ( *a4 >= 2072518 - v10 )
  {
    v12 = 2072518 - v10;
  }
  *a4 = v12;
  v13 = (v10 + v12 + 4153) & 0xFFFFFFFFFFFFF000uLL;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'wFkS');
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 0x8000000000000009uLL;
  }
  v16 = v10 + 2;
  *Pool2 = (__int64)(Pool2 + 7);
  memmove(Pool2 + 7, Src, v16);
  v17 = *v15;
  v15[1] = v16;
  v18 = *a2;
  v15[6] = v16 + v17;
  *((_OWORD *)v15 + 1) = v18;
  v15[5] = *a4;
  v19 = guard_dispatch_icall_no_overrides(3LL, v15, v13);
  v20 = v19;
  if ( a3 )
  {
    *a3 = *((_DWORD *)v15 + 8);
  }
  v21 = v15[5];
  *a4 = v21;
  if ( v19 )
  {
    if ( v19 == 0x8000000000000005uLL && v13 == 2072576 )
    {
      v20 = 0x8000000000000004uLL;
    }
  }
  else
  {
    memmove(a5, (const void *)v15[6], v21);
  }
  ExFreePoolWithTag(v15, 0);
  return v20;
}

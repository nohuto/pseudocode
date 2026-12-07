/*
 * XREFs of HalpIumGetNextVariableName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

unsigned __int64 __fastcall HalpIumGetNextVariableName(size_t *a1, void *a2, _OWORD *a3)
{
  size_t v6; // rax
  __int64 v7; // rcx
  SIZE_T v8; // rbp
  char *Pool2; // rax
  void *v10; // rdi
  __int64 v11; // rbx

  if ( !qword_140FBC370 )
  {
    return 0x8000000000000003uLL;
  }
  v6 = *a1;
  v7 = 2072544LL;
  if ( v6 < 0x1F9FE0 )
  {
    v7 = v6;
  }
  *a1 = v7;
  v8 = (v7 + 4127) & 0xFFFFFFFFFFFFF000uLL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'wFkS');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 0x8000000000000009uLL;
  }
  *((_QWORD *)Pool2 + 1) = Pool2 + 32;
  memmove(Pool2 + 32, a2, *a1);
  *(_QWORD *)v10 = *a1;
  *((_OWORD *)v10 + 1) = *a3;
  v11 = guard_dispatch_icall_no_overrides(4LL, v10, v8);
  *a1 = *(_QWORD *)v10;
  *a3 = *((_OWORD *)v10 + 1);
  if ( v11 )
  {
    if ( v11 == 0x8000000000000005uLL && v8 == 2072576 )
    {
      v11 = 0x8000000000000004uLL;
    }
  }
  else
  {
    memmove(a2, *((const void **)v10 + 1), *a1);
  }
  ExFreePoolWithTag(v10, 0);
  return v11;
}

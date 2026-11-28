/*
 * XREFs of EnumSubtreeStateCopyKeyInfo @ 0x18004DAE4
 * Callers:
 *     EnumStateGetNextEnum @ 0x18004D3E0 (EnumStateGetNextEnum.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall EnumSubtreeStateCopyKeyInfo(__int64 *a1, int a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  _QWORD *v5; // rax
  unsigned int v9; // edx
  size_t v10; // r8
  const void *v11; // rdx
  void *v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax

  v5 = (_QWORD *)*a1;
  if ( a2 == 1 )
  {
    *(_QWORD *)a3 = *v5;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(*a1 + 8);
    *(_DWORD *)(a3 + 12) = *(_DWORD *)(*a1 + 12);
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(*a1 + 16);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(*a1 + 20);
    if ( a4 >= 0x20 )
    {
      v9 = *(_DWORD *)(*a1 + 20) + *(_DWORD *)(*a1 + 16) + 30;
      goto LABEL_4;
    }
    return 3221225507LL;
  }
  *(_QWORD *)a3 = *v5;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(*a1 + 8);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(*a1 + 20);
  if ( a4 < 0x18 )
    return 3221225507LL;
  v9 = *(_DWORD *)(*a1 + 20) + 22;
LABEL_4:
  *a5 = v9;
  if ( a4 >= v9 )
  {
    v10 = *(unsigned int *)(*a1 + 20);
    v11 = (const void *)(*a1 + 24);
    if ( a2 == 1 )
    {
      memcpy_0((void *)(a3 + 24), v11, v10);
      v14 = *a1;
      if ( *(int *)(*a1 + 12) < 0 )
        return 0LL;
      v15 = *(unsigned int *)(v14 + 12);
      v10 = *(unsigned int *)(v14 + 16);
      v11 = (const void *)(v15 + v14);
      v12 = (void *)(v15 + a3);
    }
    else
    {
      v12 = (void *)(a3 + 16);
    }
    memcpy_0(v12, v11, v10);
    return 0LL;
  }
  return 2147483653LL;
}

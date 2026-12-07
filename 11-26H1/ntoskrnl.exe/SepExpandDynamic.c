/*
 * XREFs of SepExpandDynamic
 * Callers:
 *     NtSetInformationToken
 *     SepAppendAceToTokenDefaultDacl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall SepExpandDynamic(__int64 a1, unsigned int a2)
{
  int v4; // ecx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebp
  _BYTE *Pool2; // rax
  _BYTE *v9; // rdi
  void *v10; // r14
  __int64 v11; // rax
  signed __int64 v12; // rdi

  v4 = *(_DWORD *)(a1 + 140) + 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL);
  v5 = *(_QWORD *)(a1 + 184);
  if ( v5 )
  {
    v6 = v4 + *(unsigned __int16 *)(v5 + 2);
  }
  else
  {
    v6 = v4;
  }
  v7 = v6 + 8;
  if ( a2 <= v6 + 8 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'dTeS');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = *(void **)(a1 + 176);
    memmove(Pool2, v10, v7);
    v11 = *(_QWORD *)(a1 + 184);
    *(_DWORD *)(a1 + 140) += a2 - v7;
    *(_QWORD *)(a1 + 176) = v9;
    v12 = v9 - (_BYTE *)v10;
    if ( v11 )
    {
      *(_QWORD *)(a1 + 184) = v12 + v11;
    }
    *(_QWORD *)(a1 + 168) += v12;
    ExFreePoolWithTag(v10, 0);
    return 0LL;
  }
  return 3221225626LL;
}

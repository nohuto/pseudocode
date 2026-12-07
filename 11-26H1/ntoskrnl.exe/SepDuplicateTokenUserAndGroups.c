/*
 * XREFs of SepDuplicateTokenUserAndGroups
 * Callers:
 *     SepDuplicateToken
 *     SepFilterToken
 * Callees:
 *     ExAllocatePool2
 *     RtlCopySid
 */

__int64 __fastcall SepDuplicateTokenUserAndGroups(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  unsigned __int8 *v5; // r14
  ULONG v6; // r15d
  PVOID Pool2; // rax
  PVOID v8; // rsi
  unsigned int v9; // r8d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax

  v2 = *(_DWORD *)(a1 + 208);
  if ( v2 != -1 )
  {
    v5 = *(unsigned __int8 **)(*(_QWORD *)(a1 + 152) + 16LL * v2);
    v6 = 4 * v5[1] + 8;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'iSeS');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    RtlCopySid(v6, Pool2, v5);
    *(_QWORD *)(a2 + 1120) = v8;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1128) + 8LL)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v9 = 0;
  *(_QWORD *)(a2 + 1128) = *(_QWORD *)(a1 + 1128);
  v10 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a2 + 124) = v10;
  if ( v10 )
  {
    do
    {
      v11 = 2LL * v9;
      if ( v9 == v2 )
      {
        v12 = *(_QWORD *)(a2 + 1120);
      }
      else
      {
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 152) + 16LL * v9);
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 152) + 16LL * v9++) = v12;
      *(_DWORD *)(*(_QWORD *)(a2 + 152) + 8 * v11 + 8) = *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8 * v11 + 8);
    }
    while ( v9 < *(_DWORD *)(a2 + 124) );
  }
  return 0LL;
}

/*
 * XREFs of WmipInsertMofResource
 * Callers:
 *     WmipAddMofResource
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlULongLongToULong
 *     WmipReferenceEntry
 */

NTSTATUS __fastcall WmipInsertMofResource(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rcx
  __int64 i; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r14
  unsigned int v9; // ebp
  NTSTATUS result; // eax
  size_t v11; // r15
  __int64 v12; // r12
  char *Pool2; // rax
  char *v14; // rsi
  ULONG v15; // [rsp+50h] [rbp+8h] BYREF
  ULONG pulResult; // [rsp+60h] [rbp+18h] BYREF

  v15 = 0;
  v3 = *(unsigned int *)(a1 + 64);
  pulResult = 0;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(a1 + 72);
    v7 = *(_QWORD *)(v6 + 8 * i);
    if ( v7 == a2 )
    {
      return 0;
    }
    if ( !v7 )
    {
      *(_QWORD *)(v6 + 8 * i) = a2;
      goto LABEL_14;
    }
  }
  if ( (_DWORD)i == (_DWORD)v3 )
  {
    v8 = 8 * v3;
    v9 = v3 + 4;
    RtlULongLongToULong(8 * v3, &pulResult);
    result = RtlULongLongToULong(8LL * v9, &v15);
    if ( result < 0 )
    {
      return result;
    }
    v11 = v15;
    v12 = *(_QWORD *)(a1 + 72);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'pimW');
    v14 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    memset_0(Pool2, 0, v11);
    memmove(v14, *(const void **)(a1 + 72), pulResult);
    if ( v12 != a1 + 80 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
    }
    *(_QWORD *)(a1 + 72) = v14;
    *(_QWORD *)&v14[v8] = a2;
    *(_DWORD *)(a1 + 64) = v9;
  }
LABEL_14:
  WmipReferenceEntry(a2);
  return 0;
}

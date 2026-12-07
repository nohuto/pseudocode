/*
 * XREFs of MmManagePartitionCombineMemory
 * Callers:
 *     NtManagePartition
 * Callees:
 *     MiCombineIdenticalPages
 */

__int64 __fastcall MmManagePartitionCombineMemory(ULONG_PTR **a1, __int64 a2, char a3)
{
  ULONG_PTR *v3; // rcx
  int v5; // r8d
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v5 = *(_DWORD *)(a2 + 8);
  v8 = 0LL;
  if ( (v5 & 1) != 0 && v3 != &MiSystemPartition )
  {
    return 3221225711LL;
  }
  result = MiCombineIdenticalPages((__int64)v3, *(_QWORD *)a2, v5, 0LL, a3, &v8);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a2 + 16) = v8;
    return 0LL;
  }
  return result;
}

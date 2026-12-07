/*
 * XREFs of SmmAddBlockToPool
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SmmAddBlockToPool(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)a1;
  if ( *(_DWORD **)(*(_QWORD *)a1 + 8LL) != a1 )
  {
    __fastfail(3u);
  }
  result = a2 + 16;
  *(_QWORD *)(a2 + 24) = a1;
  *(_QWORD *)(a2 + 16) = v2;
  *(_QWORD *)(v2 + 8) = a2 + 16;
  *(_QWORD *)a1 = a2 + 16;
  ++a1[4];
  return result;
}

/*
 * XREFs of HvpReadHiveDataFromFile
 * Callers:
 *     HvpMapHiveImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvpReadHiveDataFromFile(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v8; // rax

  *a2 = 0LL;
  *a3 = 0;
  v5 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 32) - *(_DWORD *)(a1 + 28) <= v5 )
  {
    v5 = *(_DWORD *)(a1 + 32) - *(_DWORD *)(a1 + 28);
  }
  if ( !v5 )
  {
    return 3221225489LL;
  }
  if ( (int)guard_dispatch_icall_no_overrides(
              *(_QWORD *)a1,
              *(unsigned int *)(a1 + 8),
              *(unsigned int *)(a1 + 12),
              *(_QWORD *)(a1 + 16),
              v5) < 0 )
  {
    return 3221225805LL;
  }
  v8 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) += v5;
  *(_DWORD *)(a1 + 28) += v5;
  *a2 = v8;
  result = 0LL;
  *a3 = v5;
  return result;
}

/*
 * XREFs of DbgkpTriageDumpWrite
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

__int64 __fastcall DbgkpTriageDumpWrite(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // r9
  int v6; // edi
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax

  v2 = *a1;
  *a2 = 0;
  *(_DWORD *)(v2 + 4152) |= 0xFFu;
  v5 = *((unsigned int *)a1 + 6);
  v6 = 16 * *(_DWORD *)(v2 + 8316);
  v7 = v5 + (v6 | 4);
  if ( v7 < (unsigned int)v5 || v7 > *((_DWORD *)a1 + 2) )
  {
    return 3221225626LL;
  }
  memmove((void *)(v2 + v5), (const void *)(v2 + *(unsigned int *)(v2 + 8312)), v6 | 4u);
  v8 = *((_DWORD *)a1 + 6);
  *(_DWORD *)(v2 + 8312) = v8;
  v9 = (unsigned int)(v8 + v6);
  v10 = v8 + (v6 | 4u);
  *(_DWORD *)(v2 + 8196) = v10;
  *(_QWORD *)(v2 + 4000) = v10;
  result = 0LL;
  *(_DWORD *)(v2 + 8200) = v9;
  *(_DWORD *)(v9 + v2) = 1145524820;
  *a2 = v10;
  return result;
}

/*
 * XREFs of DSA_Preallocate @ 0x180034CC8
 * Callers:
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180034AB0 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     DSA_SetItem @ 0x180034C44 (DSA_SetItem.c)
 *     DSA_Clone @ 0x18057AFC4 (DSA_Clone.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall DSA_Preallocate(__int64 a1, int a2)
{
  signed int v3; // ebx
  unsigned int v4; // ecx
  unsigned int v6; // ecx
  unsigned __int64 v7; // rsi
  void *v8; // rbp
  HANDLE ProcessHeap; // r10
  unsigned __int128 v10; // rax
  LPVOID v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ebx

  if ( a2 < 0 )
    return 0LL;
  v3 = a2 + *(_DWORD *)a1;
  if ( v3 < 0 )
    return 0LL;
  v4 = *(_DWORD *)(a1 + 16);
  if ( v3 <= v4 )
    return 1LL;
  v6 = *(_DWORD *)(a1 + 24) + v4;
  if ( v3 <= v6 )
    v3 = v6;
  if ( v3 <= 0 )
    return 0LL;
  v7 = *(unsigned int *)(a1 + 20);
  if ( v3 >= 0x7FFFFFFF / (unsigned int)v7 )
    return 0LL;
  v8 = *(void **)(a1 + 8);
  ProcessHeap = GetProcessHeap();
  v10 = v7 * (unsigned __int128)(unsigned __int64)v3;
  if ( is_mul_ok(v7, v3)
    && (!v8
      ? (v11 = HeapAlloc(ProcessHeap, DWORD2(v10), v7 * v3))
      : (v11 = HeapReAlloc(ProcessHeap, DWORD2(v10), v8, v7 * v3)),
        v11) )
  {
    *(_QWORD *)(a1 + 8) = v11;
    v12 = 1;
    v13 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 16) = v3;
    v14 = (unsigned int)v3 >> 2;
    if ( v13 <= v14 )
      v13 = v14;
    *(_DWORD *)(a1 + 24) = v13;
  }
  else
  {
    return 0;
  }
  return v12;
}

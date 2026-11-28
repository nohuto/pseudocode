/*
 * XREFs of _DSA_ReAlloc @ 0x180037068
 * Callers:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180036F6C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall DSA_ReAlloc(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  void *v4; // rsi
  unsigned __int64 v5; // rbp
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v7; // rax
  LPVOID v8; // rax
  __int64 result; // rax

  v2 = *(unsigned int *)(a1 + 20);
  v4 = *(void **)(a1 + 8);
  v5 = a2;
  ProcessHeap = GetProcessHeap();
  v7 = v2 * (unsigned __int128)v5;
  if ( !is_mul_ok(v2, v5) )
    return 0LL;
  v8 = v4 ? HeapReAlloc(ProcessHeap, DWORD2(v7), v4, v2 * v5) : HeapAlloc(ProcessHeap, DWORD2(v7), v2 * v5);
  if ( !v8 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = v8;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = v5;
  return result;
}

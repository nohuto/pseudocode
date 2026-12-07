/*
 * XREFs of PopProcessorQueryPlatformStateNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopTranslateDependencyArray
 */

__int64 __fastcall PopProcessorQueryPlatformStateNotification(__int64 a1, ULONG_PTR a2, char a3)
{
  __int64 v3; // rax
  unsigned int v5; // esi
  ULONG_PTR v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax

  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || !*(_QWORD *)(v3 + 104) )
  {
    return 3221225474LL;
  }
  v5 = *(_DWORD *)(a2 + 32);
  v6 = *(_QWORD *)(a1 + 72);
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v6, a3 != 0 ? 22 : 19, a2) )
  {
    return 3221225659LL;
  }
  v8 = *(_QWORD *)(a2 + 8);
  if ( v8 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v8 + 192);
  }
  PopTranslateDependencyArray(v6, a2, v7, v5, *(_DWORD *)(a2 + 28), a2 + 40);
  return 0LL;
}

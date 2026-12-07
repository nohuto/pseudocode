/*
 * XREFs of CmpCleanUpKCBCacheTable
 * Callers:
 *     CmpCleanUpHigherLayerKcbCachesPostCallback
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpEnumerateAllOpenSubKeys
 *     CmpPrepareForSubtreeInvalidation
 *     CmpRefreshHive
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDecommisssionKcb
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpRemoveFromDelayedClose
 */

__int64 __fastcall CmpCleanUpKCBCacheTable(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v2; // r14
  __int64 i; // rbx
  __int64 v4; // rbp
  __int64 *v5; // rax
  __int64 v7; // rax
  PVOID *v8; // rdi
  __int128 v9; // [rsp+20h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-58h] BYREF

  v1 = *(_DWORD *)(a1 + 1656);
  v2 = *(_QWORD *)(a1 + 1648);
  memset(&ApcState, 0, sizeof(ApcState));
  v9 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  CmpInitializeDelayDerefContext(&v9);
  for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
  {
    v4 = v2 + 24 * i;
    v5 = (__int64 *)(v4 + 16);
    while ( *v5 )
    {
      v7 = *v5;
      v8 = (PVOID *)(v7 - 16);
      if ( *(_QWORD *)(v7 - 16) )
      {
        v5 = (__int64 *)(v7 + 8);
      }
      else
      {
        CmpRemoveFromDelayedClose(v7 - 16);
        CmpCleanUpKcbCacheWithLock((ULONG_PTR)v8, (__int64)&v9);
        CmpDecommisssionKcb(v8);
        CmpDrainDelayDerefContext(&v9, 1);
        v5 = (__int64 *)(v4 + 16);
      }
    }
  }
  return CmpDetachFromRegistryProcess((__int64)&ApcState);
}

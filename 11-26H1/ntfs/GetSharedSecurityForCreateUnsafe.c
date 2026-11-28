/*
 * XREFs of GetSharedSecurityForCreateUnsafe @ 0x1401942AC
 * Callers:
 *     NtfsCacheSharedSecurityForCreate @ 0x140193DB0 (NtfsCacheSharedSecurityForCreate.c)
 * Callees:
 *     <none>
 */

char *__fastcall GetSharedSecurityForCreateUnsafe(__int64 a1, _DWORD *a2, int a3, __int64 a4, unsigned __int8 a5)
{
  void *v8; // rcx
  __int64 v9; // rbx
  unsigned __int8 v10; // r12
  int v11; // esi
  char *v12; // rdi
  char *PoolWithTag; // rax
  struct _FAST_MUTEX *Mutex; // [rsp+20h] [rbp-38h]
  PVOID TokenInformation; // [rsp+78h] [rbp+20h] BYREF

  TokenInformation = 0LL;
  v8 = *(void **)a4;
  if ( !*(_QWORD *)a4 )
    v8 = *(void **)(a4 + 16);
  if ( SeQueryInformationToken(v8, TokenStatistics, &TokenInformation) < 0 )
    return 0LL;
  v9 = *((_QWORD *)TokenInformation + 6);
  ExFreePoolWithTag(TokenInformation, 0);
  v10 = a5;
  v11 = a5 + __ROR4__(HIDWORD(v9) + __ROR4__(v9 + __ROR4__(a3 + __ROR4__(a2[1] + __ROR4__(*a2, 29), 29), 29), 29), 29);
  Mutex = (struct _FAST_MUTEX *)(a1 + 664);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 664));
  v12 = *(char **)(a1 + 8LL * (v11 & 0x7F) + 11792);
  if ( !v12
    || *((_DWORD *)v12 + 1) != v11
    || *((_DWORD *)v12 + 4) != *a2
    || *((_DWORD *)v12 + 5) != a2[1]
    || *((_DWORD *)v12 + 6) != a3
    || v12[36] != v10
    || *(_QWORD *)(v12 + 28) != v9 )
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    ++*(_DWORD *)v12;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4766744Eu);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_DWORD *)PoolWithTag = 0;
      *((_DWORD *)PoolWithTag + 1) = v11;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)a2;
      *((_DWORD *)PoolWithTag + 6) = a3;
      *(_QWORD *)(PoolWithTag + 28) = v9;
      PoolWithTag[36] = v10;
      *(_DWORD *)PoolWithTag = 1;
    }
  }
  KeReleaseGuardedMutex(Mutex);
  return v12;
}

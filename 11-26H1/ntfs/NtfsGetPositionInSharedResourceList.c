/*
 * XREFs of NtfsGetPositionInSharedResourceList @ 0x14020EC30
 * Callers:
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char *__fastcall NtfsGetPositionInSharedResourceList(__int64 a1)
{
  char *result; // rax
  __int64 v3; // rdx
  int v4; // ecx
  char *v5; // rax
  char *v6; // rsi
  _OWORD *PoolWithTag; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rcx

  result = *(char **)(a1 + 40);
  if ( !result )
  {
    result = (char *)(a1 + 40);
    *(_WORD *)(a1 + 34) = 1;
    return result;
  }
  v3 = *(unsigned __int16 *)(a1 + 34);
  if ( (_DWORD)v3 == 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)PoolWithTag = *(_QWORD *)(a1 + 40);
      result = (char *)PoolWithTag + 8;
      *(_QWORD *)(a1 + 40) = v8;
      *(_WORD *)(a1 + 34) = 4;
      return result;
    }
    return 0LL;
  }
  v4 = *(unsigned __int16 *)(a1 + 34);
  while ( *(_QWORD *)result )
  {
    result += 8;
    if ( !--v4 )
      goto LABEL_9;
  }
  if ( v4 )
    return result;
LABEL_9:
  v5 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v3, 0x3066744Eu);
  v6 = v5;
  if ( !v5 )
    return 0LL;
  memset(v5, 0, 16LL * *(unsigned __int16 *)(a1 + 34));
  memmove(v6, *(const void **)(a1 + 40), 8LL * *(unsigned __int16 *)(a1 + 34));
  if ( *(_BYTE *)(a1 + 32) != 18 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0);
  v9 = *(unsigned __int16 *)(a1 + 34);
  *(_QWORD *)(a1 + 40) = v6;
  result = &v6[8 * v9];
  *(_WORD *)(a1 + 34) = 2 * v9;
  return result;
}

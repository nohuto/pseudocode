/*
 * XREFs of HalpCopyDebugDescriptor
 * Callers:
 *     HalpDbgInitSystem
 * Callees:
 *     ExAllocatePool2
 *     HalpMmAllocateMemoryInternal
 *     memmove
 *     memset_0
 */

char *__fastcall HalpCopyDebugDescriptor(__int64 a1)
{
  unsigned int v2; // esi
  char *v3; // rax
  char *v4; // rdi
  __int64 v5; // rdx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1

  if ( !a1 )
  {
    return 0LL;
  }
  v2 = *(_DWORD *)(a1 + 232) + *(_DWORD *)(a1 + 216) + 272;
  v3 = HalpMmLoaderBlock
     ? (char *)HalpMmAllocateMemoryInternal(v2, 1u)
     : (char *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'dlaH');
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  memset_0(v3, 0, v2);
  v5 = 2LL;
  v6 = v4;
  v7 = (_OWORD *)a1;
  do
  {
    *v6 = *v7;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    v6[4] = v7[4];
    v6[5] = v7[5];
    v6[6] = v7[6];
    v8 = v7[7];
    v7 += 8;
    v6[7] = v8;
    v6 += 8;
    --v5;
  }
  while ( v5 );
  *v6 = *v7;
  *((_QWORD *)v4 + 26) = v4 + 272;
  *((_QWORD *)v4 + 28) = &v4[*(unsigned int *)(a1 + 216) + 272];
  memmove(v4 + 272, *(const void **)(a1 + 208), *(unsigned int *)(a1 + 216));
  memmove(*((void **)v4 + 28), *(const void **)(a1 + 224), *(unsigned int *)(a1 + 232));
  return v4;
}

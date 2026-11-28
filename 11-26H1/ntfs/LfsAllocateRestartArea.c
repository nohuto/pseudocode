/*
 * XREFs of LfsAllocateRestartArea @ 0x1401BB69C
 * Callers:
 *     LfsAllocateLbcb @ 0x1401BA014 (LfsAllocateLbcb.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void *__fastcall LfsAllocateRestartArea(__int64 a1, unsigned int a2, char a3)
{
  size_t v4; // rbp
  PVOID PoolWithTag; // rax
  unsigned int v7; // edx
  void *v8; // rbx
  int v10; // eax
  int v11; // r8d
  unsigned int v12; // edx

  v4 = a2;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x2073664Cu);
  v7 = 0;
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !a3 )
      ExRaiseStatus(-1073741670);
    while ( v7 < *(_DWORD *)(a1 + 248) )
    {
      v10 = *(_DWORD *)(a1 + 252);
      v11 = 1 << v7;
      if ( (v10 & (1 << v7)) == 0 )
      {
        v12 = *(_DWORD *)(a1 + 236) * v7;
        *(_DWORD *)(a1 + 252) = v11 | v10;
        v8 = (void *)(*(_QWORD *)(a1 + 240) + v12);
        break;
      }
      ++v7;
    }
  }
  memset(v8, 0, v4);
  return v8;
}

/*
 * XREFs of LfsAllocateRestartArea @ 0x1C00F4BAC
 * Callers:
 *     LfsAllocateLbcb @ 0x1C00F485C (LfsAllocateLbcb.c)
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 */

void *__fastcall LfsAllocateRestartArea(__int64 a1, unsigned int a2, char a3)
{
  size_t v4; // r14
  PVOID PoolWithTag; // rax
  unsigned int v7; // edx
  void *v8; // rbx
  unsigned int v10; // eax
  int v11; // r8d
  __int64 v12; // rbx

  v4 = a2;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x2073664Cu);
  v7 = 0;
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !a3 )
      ExRaiseStatus(-1073741670);
    v10 = *(_DWORD *)(a1 + 248);
    if ( v10 )
    {
      v11 = *(_DWORD *)(a1 + 252);
      while ( _bittest(&v11, v7) )
      {
        if ( ++v7 >= v10 )
          goto LABEL_2;
      }
      v12 = v7 * *(_DWORD *)(a1 + 236);
      *(_DWORD *)(a1 + 252) = v11 | (1 << v7);
      v8 = (void *)(*(_QWORD *)(a1 + 240) + v12);
    }
  }
LABEL_2:
  memset(v8, 0, v4);
  return v8;
}

/*
 * XREFs of MiDeletePagingFiles
 * Callers:
 *     MiDeletePartitionResources
 *     MiShutdownSystem
 * Callees:
 *     MiDeletePagefile
 *     MiReturnCommit
 */

__int64 __fastcall MiDeletePagingFiles(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r15d
  unsigned __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 i; // rsi
  char *v8; // rcx

  v2 = *(_DWORD *)(a1 + 22296);
  v3 = 0LL;
  v4 = 0LL;
  *a2 = 0LL;
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    v8 = *(char **)(a1 + 8 * i + 22304);
    if ( v8 )
    {
      if ( (v8[172] & 0x50) == 0 )
      {
        v3 += 2LL;
        v4 += *(unsigned int *)v8;
        *a2 += *((unsigned int *)v8 + 1);
      }
      MiDeletePagefile(v8, 1);
    }
  }
  *(_DWORD *)(a1 + 22296) = 0;
  if ( v3 )
  {
    MiReturnCommit(a1, v3, 0);
  }
  return v4;
}

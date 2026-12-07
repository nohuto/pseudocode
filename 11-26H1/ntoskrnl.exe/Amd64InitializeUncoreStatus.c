/*
 * XREFs of Amd64InitializeUncoreStatus
 * Callers:
 *     Amd64InitializeCacheStatus
 *     Amd64InitializeDataFabricStatus
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

__int64 *__fastcall Amd64InitializeUncoreStatus(__int64 a1, __int64 **a2, int a3, unsigned int a4)
{
  __int64 *v4; // rbx
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rcx
  void *v11; // rax
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // r14
  ULONG_PTR v16; // r8
  __int64 i; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 ***v20; // rax

  v4 = *a2;
  v8 = a1;
  while ( v4 != (__int64 *)a2 )
  {
    if ( *((_DWORD *)v4 + 8) == a3 )
    {
      if ( v4 )
      {
        return v4;
      }
      break;
    }
    v4 = (__int64 *)*v4;
  }
  v9 = HalpMmAllocCtxAlloc(a1, 40LL);
  v4 = (__int64 *)v9;
  if ( !v9 )
  {
    KeBugCheckEx(0x5Cu, 0x9003uLL, 0x28uLL, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0x55FuLL);
  }
  *(_OWORD *)v9 = 0LL;
  *(_OWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_DWORD *)(v9 + 32) = a3;
  *(_DWORD *)(v9 + 16) = v8;
  v11 = (void *)HalpMmAllocCtxAlloc(v10, 48 * a4);
  v4[3] = (__int64)v11;
  v12 = 48 * a4;
  if ( !v11 )
  {
    KeBugCheckEx(0x5Cu, 0x9003uLL, v12, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0x577uLL);
  }
  memset_0(v11, 0, v12);
  v14 = (char *)HalpMmAllocCtxAlloc(v13, 16 * a4);
  v15 = v14;
  v16 = 16 * a4;
  if ( !v14 )
  {
    KeBugCheckEx(0x5Cu, 0x9003uLL, v16, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0x587uLL);
  }
  memset_0(v14, 0, v16);
  for ( i = 0LL; (unsigned int)i < a4; *(_QWORD *)(v4[3] + 8 * v18 + 16) = &v15[v19] )
  {
    v18 = 6 * i;
    v19 = 16LL * (unsigned int)i;
    i = (unsigned int)(i + 1);
  }
  v20 = (__int64 ***)a2[1];
  if ( *v20 != a2 )
  {
    __fastfail(3u);
  }
  *v4 = (__int64)a2;
  v4[1] = (__int64)v20;
  *v20 = (__int64 **)v4;
  a2[1] = v4;
  return v4;
}

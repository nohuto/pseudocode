/*
 * XREFs of WfpAleExtractExplicitCredentials @ 0x14017DA90
 * Callers:
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall WfpAleExtractExplicitCredentials(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v7; // rbx
  void *v8; // rsi
  size_t v9; // r12
  void *v10; // r14
  size_t v11; // r13
  __int64 v12; // rdi
  unsigned __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rax
  char *v16; // r14
  void *v17; // rbx
  void *v19; // [rsp+20h] [rbp-28h] BYREF
  void *v20; // [rsp+28h] [rbp-20h] BYREF
  void *v21[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = a4;
  v10 = 0LL;
  v11 = a3;
  v12 = 0LL;
  v13 = a2;
  *a5 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21[0] = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  if ( a2 )
  {
    v14 = WfpPoolAllocNonPaged(a2 + 2, 0x69436C41u, (__int64 *)&v19);
    v7 = v19;
    v12 = v14;
    if ( v14 )
      goto LABEL_12;
    memmove(v19, a1, (unsigned int)v13);
    *a5 = v7;
  }
  if ( (_DWORD)v11 )
  {
    v15 = WfpPoolAllocNonPaged((unsigned int)(v11 + 2), 0x69436C41u, (__int64 *)&v20);
    v8 = v20;
    v12 = v15;
    if ( v15 )
      goto LABEL_12;
    v16 = a1;
    memmove(v20, &a1[2 * (v13 >> 1)], v11);
    *a6 = v8;
  }
  else
  {
    v16 = a1;
  }
  if ( !(_DWORD)v9 )
    return v12;
  v12 = WfpPoolAllocNonPaged((unsigned int)(v9 + 2), 0x69436C41u, (__int64 *)v21);
  if ( !v12 )
  {
    v17 = v21[0];
    memmove(v21[0], &v16[2 * ((unsigned __int64)(unsigned int)(v13 + v11) >> 1)], v9);
    *a7 = v17;
    return v12;
  }
  v10 = v21[0];
LABEL_12:
  if ( v7 )
  {
    WfpPoolFree(&v19);
    *a5 = 0LL;
  }
  if ( v8 )
  {
    WfpPoolFree(&v20);
    *a6 = 0LL;
  }
  if ( v10 )
  {
    WfpPoolFree(v21);
    *a7 = 0LL;
  }
  if ( v12 )
    WfpReportError(v12, "WfpAleExtractExplicitCredentials");
  return v12;
}

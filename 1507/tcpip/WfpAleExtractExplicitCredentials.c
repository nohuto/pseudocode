/*
 * XREFs of WfpAleExtractExplicitCredentials @ 0x1C00045F8
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C000499C (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleExtractExplicitCredentials(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void **a5,
        void **a6,
        void **a7)
{
  void *v7; // rbx
  unsigned __int64 v8; // r12
  void *v9; // rsi
  void *v10; // r14
  __int64 v11; // rdi
  size_t v12; // r15
  SIZE_T v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // esi
  size_t v16; // r8
  unsigned int v17; // ebx
  size_t v18; // r8
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  void *v21; // [rsp+28h] [rbp-18h] BYREF
  void *v22; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Size; // [rsp+88h] [rbp+48h]

  v7 = 0LL;
  v8 = a2;
  Size = a4 + 2;
  v9 = 0LL;
  v10 = 0LL;
  *a7 = 0LL;
  v11 = 0LL;
  v12 = a3;
  v13 = a2 + 2;
  v20 = 0LL;
  *a5 = 0LL;
  v21 = 0LL;
  v14 = a3 + 2;
  v22 = 0LL;
  *a6 = 0LL;
  if ( (_DWORD)v8 )
  {
    v15 = v13;
    v11 = WfpPoolAllocNonPaged(v13, 0x69436C41u);
    if ( v11 )
    {
      v9 = v20;
      goto LABEL_14;
    }
    v16 = v15;
    v9 = v20;
    memset(v20, 0, v16);
    memmove(v20, a1, (unsigned int)v8);
    v14 = v12 + 2;
    *a5 = v20;
  }
  if ( (_DWORD)v12 )
  {
    v17 = v14;
    v11 = WfpPoolAllocNonPaged(v14, 0x69436C41u);
    if ( v11 )
    {
      v7 = v21;
      goto LABEL_14;
    }
    v18 = v17;
    v7 = v21;
    memset(v21, 0, v18);
    memmove(v21, &a1[2 * (v8 >> 1)], v12);
    *a6 = v21;
  }
  if ( !a4 )
    return v11;
  v11 = WfpPoolAllocNonPaged(Size, 0x69436C41u);
  if ( !v11 )
  {
    memset(v22, 0, Size);
    memmove(v22, &a1[2 * ((unsigned __int64)(unsigned int)(v8 + v12) >> 1)], a4);
    *a7 = v22;
    return v11;
  }
  v10 = v22;
LABEL_14:
  if ( v9 )
  {
    WfpPoolFree(&v20);
    *a5 = 0LL;
  }
  if ( v7 )
  {
    WfpPoolFree(&v21);
    *a6 = 0LL;
  }
  if ( v10 )
  {
    WfpPoolFree(&v22);
    *a7 = 0LL;
  }
  WfpReportError(v11, (int)"WfpAleExtractExplicitCredentials");
  return v11;
}

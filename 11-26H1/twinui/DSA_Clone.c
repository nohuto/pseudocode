/*
 * XREFs of DSA_Clone @ 0x180011E80
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180082530 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180012020 (DSA_Destroy.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  int v1; // edi
  int v2; // ebp
  int v4; // r12d
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // eax
  struct _DSA *v9; // rbp
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  signed int v12; // edi
  unsigned int v13; // edx
  unsigned int v14; // edx
  void **v15; // r14
  void *v16; // r13
  HANDLE v17; // r10
  unsigned __int128 v18; // rax
  LPVOID v19; // rax
  unsigned int v21; // eax
  unsigned int v22; // edi
  unsigned int v23; // [rsp+60h] [rbp+8h]

  v1 = *((_DWORD *)hdsa + 5);
  v2 = *((_DWORD *)hdsa + 6);
  v4 = 1;
  if ( v1 <= 0 )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v7 = v6;
  if ( !v6 )
    return 0LL;
  v6[5] = v1;
  if ( 0x7FFFFFFF / v1 < v2 )
    v2 = 0x7FFFFFFF / v1;
  v8 = 1;
  if ( v2 > 1 )
    v8 = v2;
  v9 = (struct _DSA *)v7;
  v7[6] = v8;
  v10 = *(unsigned int *)hdsa;
  v11 = v10 * *((unsigned int *)hdsa + 5);
  if ( v11 > 0xFFFFFFFF || (int)v10 < 0 || (v12 = v10 + *v7, v12 < 0) )
  {
LABEL_22:
    DSA_Destroy((HDSA)v7);
    return 0LL;
  }
  v13 = v7[4];
  if ( v12 > v13 )
  {
    v14 = v7[6] + v13;
    if ( v12 <= v14 )
      v12 = v14;
    if ( v12 > 0 )
    {
      v23 = v7[5];
      if ( v12 < 0x7FFFFFFF / v23 )
      {
        v15 = (void **)(v7 + 2);
        v16 = (void *)*((_QWORD *)v7 + 1);
        v17 = GetProcessHeap();
        v18 = v23 * (unsigned __int128)(unsigned __int64)v12;
        if ( is_mul_ok(v23, v12)
          && (v16
            ? (v19 = HeapReAlloc(v17, DWORD2(v18), v16, v23 * (__int64)v12))
            : (v19 = HeapAlloc(v17, DWORD2(v18), v23 * (__int64)v12)),
              v19) )
        {
          *v15 = v19;
          v21 = v7[6];
          v7[4] = v12;
          v22 = (unsigned int)v12 >> 2;
          if ( v21 <= v22 )
            v21 = v22;
          v7[6] = v21;
        }
        else
        {
          v4 = 0;
        }
        if ( v4 )
          goto LABEL_21;
      }
    }
    goto LABEL_22;
  }
  v15 = (void **)(v7 + 2);
LABEL_21:
  memcpy_0(*v15, *((const void **)hdsa + 1), (unsigned int)v11);
  *v7 = *(_DWORD *)hdsa;
  return v9;
}

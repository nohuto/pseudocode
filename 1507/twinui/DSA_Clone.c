/*
 * XREFs of DSA_Clone @ 0x1800E4830
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800C4340 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800E8B10 (DSA_Destroy.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  int v1; // r14d
  _DWORD *v2; // rbx
  int v3; // edi
  int v5; // ebp
  HANDLE ProcessHeap; // rax
  _DWORD *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  int v11; // edx
  unsigned int v12; // r8d
  signed int v13; // edi
  HANDLE v14; // r10
  void *v15; // r8
  unsigned __int128 v16; // rax
  LPVOID v17; // rax
  unsigned int v18; // edi
  bool v19; // cc

  v1 = *((_DWORD *)hdsa + 5);
  v2 = 0LL;
  v3 = *((_DWORD *)hdsa + 6);
  v5 = 1;
  if ( v1 > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v7;
    if ( v7 )
    {
      v7[5] = v1;
      if ( 0x7FFFFFFF / v1 < v3 )
        v3 = 0x7FFFFFFF / v1;
      v8 = 1;
      if ( v3 > 1 )
        v8 = v3;
      v2[6] = v8;
    }
  }
  if ( v2 )
  {
    v9 = *(unsigned int *)hdsa;
    v10 = v9 * *((unsigned int *)hdsa + 5);
    if ( v10 <= 0xFFFFFFFF && (int)v9 >= 0 )
    {
      v11 = v9 + *v2;
      if ( v11 >= 0 )
      {
        v12 = v2[4];
        if ( v11 > v12 )
        {
          v13 = v12 + v2[6];
          if ( v11 > (unsigned int)v13 )
            v13 = v9 + *v2;
          if ( v13 <= 0 || v13 >= 0x7FFFFFFFu / v2[5] )
            goto LABEL_29;
          v14 = GetProcessHeap();
          v15 = (void *)*((_QWORD *)v2 + 1);
          v16 = (unsigned int)v2[5] * (unsigned __int128)(unsigned __int64)v13;
          if ( is_mul_ok((unsigned int)v2[5], v13)
            && (v15
              ? (v17 = HeapReAlloc(v14, DWORD2(v16), v15, (unsigned int)v2[5] * (__int64)v13))
              : (v17 = HeapAlloc(v14, DWORD2(v16), (unsigned int)v2[5] * (__int64)v13)),
                v17) )
          {
            v2[4] = v13;
            v18 = (unsigned int)v13 >> 2;
            v19 = v2[6] <= v18;
            *((_QWORD *)v2 + 1) = v17;
            if ( !v19 )
              v18 = v2[6];
            v2[6] = v18;
          }
          else
          {
            v5 = 0;
          }
        }
        if ( v5 )
        {
          memcpy_0(*((void **)v2 + 1), *((const void **)hdsa + 1), (unsigned int)v10);
          *v2 = *(_DWORD *)hdsa;
          return (HDSA)v2;
        }
      }
    }
LABEL_29:
    DSA_Destroy((HDSA)v2);
    return 0LL;
  }
  return (HDSA)v2;
}

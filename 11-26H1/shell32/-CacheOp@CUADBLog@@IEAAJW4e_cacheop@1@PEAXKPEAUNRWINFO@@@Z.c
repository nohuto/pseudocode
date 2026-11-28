/*
 * XREFs of ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z @ 0x18012C6D4
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1805178E0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CUADBLog::CacheOp(__int64 a1, int a2, void *a3, unsigned int a4, __int64 a5)
{
  unsigned int *v5; // rdi
  __int64 v6; // r15
  SIZE_T v7; // rbp
  unsigned int *v11; // rbx
  int v13; // esi
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx

  v5 = 0LL;
  v6 = 0LL;
  v7 = a4;
  do
  {
    v11 = (unsigned int *)(552 * v6 + a1 + 88);
    if ( CompareStringOrdinal(*(LPCWCH *)(a5 + 8), -1, (LPCWCH)(552 * v6 + a1 + 104), -1, 0) != 2 )
      v11 = v5;
    ++v6;
    v5 = v11;
  }
  while ( v6 != 2 );
  if ( !v11 )
    return 1LL;
  if ( a2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v14 = (void *)*((_QWORD *)v11 + 1);
        if ( v14 )
        {
          LocalFree(v14);
          *((_QWORD *)v11 + 1) = 0LL;
          *v11 = 0;
          *((_WORD *)v11 + 8) = 0;
          *((_QWORD *)v11 + 67) = 0LL;
        }
        return 0LL;
      }
    }
    else
    {
      if ( *v11 != (_DWORD)v7 )
      {
        v15 = (void *)*((_QWORD *)v11 + 1);
        if ( v15 )
        {
          *v11 = 0;
          LocalFree(v15);
        }
        *((_QWORD *)v11 + 1) = LocalAlloc(0x40u, v7);
      }
      v16 = (void *)*((_QWORD *)v11 + 1);
      if ( v16 )
      {
        *v11 = v7;
        memcpy_0(v16, a3, v7);
        if ( !v11[136] )
        {
          StringCchCopyW((unsigned __int16 *)v11 + 8, 0x104uLL, *(unsigned __int16 **)(a5 + 8));
          *((_QWORD *)v11 + 67) = GetTickCount64();
        }
        return 0LL;
      }
    }
    return 1LL;
  }
  if ( !*((_QWORD *)v11 + 1) || !v11[136] && *((_QWORD *)v11 + 67) <= GetTickCount64() - 1000 || *v11 > (unsigned int)v7 )
    return 1LL;
  memcpy_0(a3, *((const void **)v11 + 1), *v11);
  return 0LL;
}

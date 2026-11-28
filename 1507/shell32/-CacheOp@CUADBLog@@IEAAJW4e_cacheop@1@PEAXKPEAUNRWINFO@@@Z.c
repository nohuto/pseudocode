/*
 * XREFs of ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z @ 0x1801E82EC
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804C64B0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CUADBLog::CacheOp(__int64 a1, int a2, void *a3, unsigned int a4, __int64 a5)
{
  const WCHAR *v5; // r14
  SIZE_T v6; // rsi
  WCHAR *v9; // rbx
  __int64 v10; // r12
  int v11; // edi
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx

  v5 = (const WCHAR *)(a1 + 88);
  v6 = a4;
  v9 = 0LL;
  v10 = 2LL;
  do
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(a5 + 8), -1, v5 + 8, -1, 0) == 2 )
      v9 = (WCHAR *)v5;
    v5 += 276;
    --v10;
  }
  while ( v10 );
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = a2 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          v12 = (void *)*((_QWORD *)v9 + 1);
          if ( v12 )
          {
            LocalFree(v12);
            *((_QWORD *)v9 + 1) = 0LL;
            *(_DWORD *)v9 = 0;
            v9[8] = 0;
            *((_QWORD *)v9 + 67) = 0LL;
          }
          return 0LL;
        }
      }
      else
      {
        if ( *(_DWORD *)v9 != (_DWORD)v6 )
        {
          v13 = (void *)*((_QWORD *)v9 + 1);
          if ( v13 )
          {
            *(_DWORD *)v9 = 0;
            LocalFree(v13);
          }
          *((_QWORD *)v9 + 1) = LocalAlloc(0x40u, v6);
        }
        v14 = (void *)*((_QWORD *)v9 + 1);
        if ( v14 )
        {
          *(_DWORD *)v9 = v6;
          memcpy_0(v14, a3, v6);
          if ( !*((_DWORD *)v9 + 136) )
          {
            StringCchCopyW((char *)v9 + 16, 260LL, *(char **)(a5 + 8));
            *((_QWORD *)v9 + 67) = GetTickCount64();
          }
          return 0LL;
        }
      }
    }
    else if ( *((_QWORD *)v9 + 1)
           && (*((_DWORD *)v9 + 136) || *((_QWORD *)v9 + 67) > GetTickCount64() - 1000)
           && *(_DWORD *)v9 <= (unsigned int)v6 )
    {
      memcpy_0(a3, *((const void **)v9 + 1), *(unsigned int *)v9);
      return 0LL;
    }
  }
  return 1LL;
}

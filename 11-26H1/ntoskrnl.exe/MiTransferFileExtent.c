/*
 * XREFs of MiTransferFileExtent
 * Callers:
 *     MiFlushFileOnlyMdl
 * Callees:
 *     MiCopyFilePage
 *     MiGetCachedExtentWalkerNextPage
 *     MiInitializeCachedExtentWalker
 */

int *__fastcall MiTransferFileExtent(_DWORD *a1, ULONG_PTR a2, ULONG_PTR a3, int a4, __int64 a5)
{
  int v5; // ebx
  int v7; // ebp
  __int64 v8; // r13
  int v12; // ecx
  __int64 v13; // rdi
  int *result; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned __int64 v17; // rbp
  __int64 *v18; // r14
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // r8d
  int CachedExtentWalkerNextPage; // eax
  _DWORD *v23; // rdx
  __int128 v24; // [rsp+30h] [rbp-78h] BYREF
  __int128 v25; // [rsp+40h] [rbp-68h]
  __int64 v26; // [rsp+50h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp+8h] BYREF

  v5 = a1[11];
  v7 = a1[8];
  v8 = (unsigned int)a1[10];
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v12 = MiInitializeCachedExtentWalker((__int64)&v24, a2, a3, a4 == 0);
  if ( v12 < 0 )
  {
LABEL_4:
    if ( a4 )
    {
      KeBugCheckEx(0x1Au, 0x1486uLL, a2, a3, v12);
    }
    result = (int *)a5;
    *(_QWORD *)(a5 + 8) = 0LL;
    *result = v12;
    return result;
  }
  v13 = v25;
  if ( (_QWORD)v25 == 0x8000000000000000uLL )
  {
    v12 = -1073740023;
    goto LABEL_4;
  }
  v27 = v25;
  v15 = ((_WORD)v5 + (_WORD)v7) & 0xFFF;
  v16 = 0;
  v17 = (unsigned __int64)(v15 + v8 + 4095) >> 12;
  v18 = (__int64 *)(a1 + 12);
  while ( v16 < (unsigned int)v17 )
  {
    v19 = *v18;
    if ( a4 )
    {
      v20 = *v18;
      v21 = 1;
      v19 = v13;
    }
    else
    {
      v21 = 0;
      v20 = v13;
    }
    MiCopyFilePage(v19, v20, v21);
    if ( ++v16 != (_DWORD)v17 )
    {
      CachedExtentWalkerNextPage = MiGetCachedExtentWalkerNextPage((__int64)&v24, &v27);
      if ( CachedExtentWalkerNextPage < 0 )
      {
        if ( a4 )
        {
          KeBugCheckEx(0x1Au, 0x1486uLL, a2, a3, CachedExtentWalkerNextPage);
        }
        break;
      }
      v13 = v27;
    }
    ++v18;
  }
  v23 = (_DWORD *)a5;
  *(_QWORD *)(a5 + 8) = v16 << 12;
  result = v16 == 0 ? (int *)0xC0000709LL : 0LL;
  *v23 = (_DWORD)result;
  return result;
}

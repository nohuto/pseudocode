/*
 * XREFs of PathAllocCombine @ 0x18000EFB0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG dwFlags, PWSTR *ppszPathOut)
{
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rax
  WCHAR *v10; // rdi
  size_t v11; // rbx
  bool v12; // zf
  int v13; // eax
  WCHAR *v14; // rax
  int v15; // ebx

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( ppszPathOut )
  {
    *ppszPathOut = 0LL;
    if ( pszPathIn )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( pszPathIn[v8] );
      if ( v8 >= 0x8000 )
      {
LABEL_27:
        v15 = -2147024690;
        goto LABEL_22;
      }
      if ( v8 )
        ++v8;
      if ( !pszMore )
        goto LABEL_14;
    }
    else if ( !pszMore )
    {
      v15 = -2147024809;
LABEL_22:
      *ppszPathOut = v10;
      return v15;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        ++v9;
LABEL_14:
      v11 = v9 + v8;
      v12 = v9 + v8 == 0;
      v13 = (dwFlags & 1) != 0 ? 0x8000 : 260;
      if ( v12 )
        v11 = 2LL;
      if ( v11 > 0x104 && (dwFlags & 1) != 0 )
        v11 += 6LL;
      if ( v11 > v13 )
        v11 = v13;
      v14 = (WCHAR *)LocalAlloc(0x40u, 2 * v11);
      v10 = v14;
      if ( v14 )
      {
        v15 = PathCchCombineEx(v14, v11, pszPathIn, pszMore, dwFlags);
        if ( v15 < 0 )
        {
          LocalFree(v10);
          v10 = 0LL;
        }
      }
      else
      {
        v15 = -2147024882;
      }
      goto LABEL_22;
    }
    goto LABEL_27;
  }
  return -2147024809;
}

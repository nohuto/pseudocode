/*
 * XREFs of PathCchCombineEx @ 0x180013D20
 * Callers:
 *     PathAllocCombine @ 0x18000EFB0 (PathAllocCombine.c)
 *     PathCchAppendEx @ 0x1800130D0 (PathCchAppendEx.c)
 *     PathCchCombine @ 0x180068A70 (PathCchCombine.c)
 *     PathCombineW @ 0x1800692C0 (PathCombineW.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     PathCchCanonicalizeEx @ 0x1800138C0 (PathCchCanonicalizeEx.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     PathCchAddBackslashEx @ 0x180013FD0 (PathCchAddBackslashEx.c)
 *     PathCchStripToRoot @ 0x180062780 (PathCchStripToRoot.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  wchar_t *v11; // rdi
  size_t v12; // rsi
  int v13; // ebx
  size_t v14; // rdx
  const wchar_t *v15; // r8
  wchar_t *v16; // rcx
  PWSTR ppszEnd; // [rsp+20h] [rbp-278h] BYREF
  size_t pcchRemaining; // [rsp+28h] [rbp-270h] BYREF
  wchar_t pszDest[264]; // [rsp+30h] [rbp-268h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v13 = -2147024809;
      goto LABEL_36;
    }
    goto LABEL_10;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( pszPathIn[v9] );
  if ( v9 >= 0x8000 )
    goto LABEL_37;
  if ( v9 )
    ++v9;
  if ( pszMore )
  {
LABEL_10:
    v10 = -1LL;
    do
      ++v10;
    while ( pszMore[v10] );
    if ( v10 < 0x8000 )
    {
      if ( v10 )
        ++v10;
      goto LABEL_15;
    }
LABEL_37:
    v13 = -2147024690;
    goto LABEL_36;
  }
LABEL_15:
  v12 = v10 + v9;
  if ( v10 + v9 > 0x104 )
  {
    v11 = (wchar_t *)LocalAlloc(0x40u, 2 * v12);
    if ( !v11 )
    {
      v13 = -2147024882;
      goto LABEL_36;
    }
  }
  else
  {
    pszDest[0] = 0;
    v11 = pszDest;
    v12 = 260LL;
  }
  if ( !v9 )
  {
    if ( !v10 )
      goto LABEL_26;
    goto LABEL_33;
  }
  if ( !v10 )
  {
    v15 = pszPathIn;
LABEL_31:
    v16 = v11;
    v14 = v12;
    goto LABEL_25;
  }
  if ( *pszMore == 92 )
    goto LABEL_41;
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore == 92 )
    {
LABEL_41:
      if ( pszMore[1] != 92 )
      {
        v13 = StringCchCopyW(v11, v12, pszPathIn);
        if ( v13 < 0 )
          goto LABEL_36;
        v13 = PathCchStripToRoot(v11, v12);
        if ( v13 < 0 )
          goto LABEL_36;
        v13 = PathCchAddBackslashEx(v11, v12, (PWSTR *)&pcchRemaining, (size_t *)&ppszEnd);
        if ( v13 < 0 )
          goto LABEL_36;
        v14 = (size_t)ppszEnd;
        v15 = pszMore + 1;
        v16 = (wchar_t *)pcchRemaining;
        goto LABEL_25;
      }
    }
LABEL_33:
    v15 = pszMore;
    goto LABEL_31;
  }
  v13 = StringCchCopyW(v11, v12, pszPathIn);
  if ( v13 < 0 )
    goto LABEL_36;
  v13 = PathCchAddBackslashEx(v11, v12, &ppszEnd, &pcchRemaining);
  if ( v13 < 0 )
    goto LABEL_36;
  v14 = pcchRemaining;
  v15 = pszMore;
  v16 = ppszEnd;
LABEL_25:
  v13 = StringCchCopyW(v16, v14, v15);
  if ( v13 < 0 )
  {
LABEL_36:
    StringCchCopyW(pszPathOut, cchPathOut, &Class);
    goto LABEL_27;
  }
LABEL_26:
  v13 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, v11, dwFlags);
LABEL_27:
  if ( v11 != pszDest )
    LocalFree(v11);
  return v13;
}

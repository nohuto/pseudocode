/*
 * XREFs of GrepFontSubSystemUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GrepFontSubSystemUninitialize(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rsi
  void **v6; // rdi
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx

  v1 = *(_QWORD **)(W32GetSessionState(a1) + 96);
  v2 = (void *)v1[2457];
  if ( v2 )
  {
    Win32FreePool(v2);
    v1[2457] = 0LL;
  }
  v3 = (void *)v1[2458];
  if ( v3 )
  {
    Win32FreePool(v3);
    v1[2458] = 0LL;
  }
  v4 = (void *)v1[2462];
  if ( v4 )
  {
    Win32FreePool(v4);
    v1[2462] = 0LL;
  }
  v5 = 6LL;
  v6 = (void **)(v1 + 2465);
  do
  {
    v7 = *v6;
    if ( *v6 )
    {
      Win32FreePool(v7);
      *v6 = 0LL;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v8 = *(_QWORD *)(W32GetSessionState(v7) + 96);
  v9 = *(_QWORD *)(v8 + 19784);
  if ( v9 )
  {
    Win32FreePool((void *)(v9 - 2LL * *(unsigned int *)(v8 + 19768)));
  }
  v10 = (void *)v1[3012];
  if ( v10 )
  {
    Win32FreePool(v10);
    v1[3012] = 0LL;
  }
}

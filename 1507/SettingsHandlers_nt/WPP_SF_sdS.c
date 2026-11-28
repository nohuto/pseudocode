/*
 * XREFs of WPP_SF_sdS @ 0x180026E10
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sdS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        const wchar_t *a6)
{
  __int64 v6; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  __int64 v11; // rdx
  const char *v12; // rax

  v6 = -1LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a6[v9] );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 14LL;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a6 )
  {
    v10 = L"<NULL>";
    if ( *a6 )
      v10 = a6;
  }
  else
  {
    v10 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a4 )
    v12 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_9040059a3b15838806c919a90757274d_Traceguids,
           0x17u,
           v12,
           v11,
           &a5,
           4LL,
           v10,
           v8,
           0LL);
}

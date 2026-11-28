/*
 * XREFs of WPP_SF_sddS @ 0x1801D5584
 * Callers:
 *     ?_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D09B4 (-_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sddS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        const wchar_t *a7)
{
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  const wchar_t *v11; // rcx
  __int64 v12; // rdx
  const char *v13; // rax

  v7 = -1LL;
  if ( a7 )
  {
    if ( *a7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a7[v10] );
      v9 = 2 * v10 + 2;
    }
    else
    {
      v9 = 14LL;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a7 )
  {
    v11 = L"<NULL>";
    if ( *a7 )
      v11 = a7;
  }
  else
  {
    v11 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = "NULL";
  if ( a4 )
    v13 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
           0x18u,
           v13,
           v12,
           &a5,
           4LL,
           &a6,
           4LL,
           v11,
           v9,
           0LL);
}

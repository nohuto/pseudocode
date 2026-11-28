/*
 * XREFs of WPP_SF_sqlS @ 0x1800ABE08
 * Callers:
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AB300 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqlS(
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
           &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
           0x35u,
           v13,
           v12,
           &a5,
           8LL,
           &a6,
           4LL,
           v11,
           v9,
           0LL);
}

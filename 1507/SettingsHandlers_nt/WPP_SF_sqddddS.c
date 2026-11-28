/*
 * XREFs of WPP_SF_sqddddS @ 0x18013FF78
 * Callers:
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18013FC3C (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqddddS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const wchar_t *a10)
{
  __int64 v10; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  const wchar_t *v14; // rcx
  __int64 v15; // rdx
  const char *v16; // rax

  v10 = -1LL;
  if ( a10 )
  {
    if ( *a10 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a10[v13] );
      v12 = 2 * v13 + 2;
    }
    else
    {
      v12 = 14LL;
    }
  }
  else
  {
    v12 = 10LL;
  }
  if ( a10 )
  {
    v14 = L"<NULL>";
    if ( *a10 )
      v14 = a10;
  }
  else
  {
    v14 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v10;
    while ( a4[v10] );
    v15 = v10 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  v16 = "NULL";
  if ( a4 )
    v16 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
           0x14u,
           v16,
           v15,
           &a5,
           8LL,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           v14,
           v12,
           0LL);
}

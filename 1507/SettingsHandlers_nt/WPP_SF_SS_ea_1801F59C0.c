/*
 * XREFs of WPP_SF_SS @ 0x1801F59C0
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180222730 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // r11

  v5 = -1LL;
  v7 = 14LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a5[v9] );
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
  v10 = L"<NULL>";
  if ( a5 )
  {
    v11 = L"<NULL>";
    if ( *a5 )
      v11 = a5;
  }
  else
  {
    v11 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v7 = 2 * v5 + 2;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v10 = a4;
  }
  else
  {
    v10 = (const wchar_t *)L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids,
           0x10u,
           v10,
           v7,
           v11,
           v8,
           0LL);
}

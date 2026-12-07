/*
 * XREFs of WPP_RECORDER_SF_sDs
 * Callers:
 *     DisplayGenAddr
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sDs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  const char *v10; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  const char *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi

  v8 = a8;
  v9 = -1LL;
  v10 = a6;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
    }
    if ( a6 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a6[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a6;
    if ( !a6 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      162LL,
      v15,
      v14,
      &a7);
  }
  if ( v8 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v8[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v18 = v9 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !a6 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           (ULONG)2,
           (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
           0xA2u,
           v10,
           v18,
           &a7,
           4LL,
           v8,
           v17,
           0LL);
}

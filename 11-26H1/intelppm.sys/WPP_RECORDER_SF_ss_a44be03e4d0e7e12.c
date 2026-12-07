/*
 * XREFs of WPP_RECORDER_SF_ss
 * Callers:
 *     AcpiParseCore
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  const char *v9; // rsi
  __int64 v11; // rbp
  __int64 v12; // rax
  const char *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf

  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  v11 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a7[v12] );
    }
    v13 = a7;
    if ( !a7 )
    {
      v13 = "NULL";
    }
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      76LL,
      v16,
      v15,
      v13);
  }
  if ( a7 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a7[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !a7 )
  {
    v7 = "NULL";
  }
  v19 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v11 = v8 + 1;
    v19 = a6 == 0LL;
  }
  if ( v19 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
           0x4Cu,
           v9,
           v11,
           v7,
           v18,
           0LL);
}

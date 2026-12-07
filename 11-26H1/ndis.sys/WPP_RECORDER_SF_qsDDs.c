/*
 * XREFs of WPP_RECORDER_SF_qsDDs
 * Callers:
 *     ndisRssPmObjectHeaderFixup
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsDDs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        const char *a7,
        char a8,
        char a9,
        const char *a10)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  const char *v12; // rsi
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // r8
  const char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf

  v10 = a10;
  v11 = -1LL;
  v12 = a7;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a10;
    if ( !a10 )
    {
      v18 = "NULL";
    }
    if ( a7 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a7[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a7;
    if ( !a7 )
    {
      v21 = "NULL";
    }
    ndisWppFastTraceMessage(
      &WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a4,
      &a6,
      8LL,
      v21,
      v20,
      &a8,
      4LL,
      &a9,
      4LL,
      v18,
      v17,
      0LL);
  }
  if ( v10 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v10[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v24 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v15 = v11 + 1;
    v24 = v12 == 0LL;
  }
  if ( v24 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           1u,
           (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
           a4,
           &a6,
           8LL,
           v12,
           v15,
           &a8,
           4LL,
           &a9,
           4LL,
           v10,
           v23,
           0LL);
}

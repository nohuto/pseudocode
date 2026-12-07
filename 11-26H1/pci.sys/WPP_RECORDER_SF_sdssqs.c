/*
 * XREFs of WPP_RECORDER_SF_sdssqs
 * Callers:
 *     PciDebugDumpHotPlugAction
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sdssqs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9,
        char a10,
        const char *a11)
{
  const char *v11; // rdi
  const char *v12; // rbp
  __int64 v13; // rbx
  const char *v14; // r14
  PVOID v15; // r10
  const char *v16; // r15
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r13
  const char *v20; // r11
  __int64 v21; // rax
  __int64 v22; // r12
  const char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // r10
  const char *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  const char *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  bool v36; // zf

  v11 = a11;
  v12 = a9;
  v13 = -1LL;
  v14 = a8;
  v15 = AutoLogContext;
  v16 = a6;
  v17 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = "NULL";
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
    {
      v23 = "NULL";
    }
    if ( a8 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a8[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a8;
    if ( !a8 )
    {
      v26 = "NULL";
    }
    if ( a6 )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( a6[v27] );
      v28 = v27 + 1;
    }
    else
    {
      v28 = 5LL;
    }
    v29 = a6;
    if ( !a6 )
    {
      v29 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
      16LL,
      v29,
      v28,
      &a7,
      4LL,
      v26,
      v25,
      v23,
      v22,
      &a10,
      8LL,
      v20,
      v19,
      0LL);
    v15 = AutoLogContext;
  }
  if ( v11 )
  {
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( v11[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v31 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v12 )
  {
    v32 = -1LL;
    do
    {
      ++v32;
    }
    while ( v12[v32] );
    v33 = v32 + 1;
  }
  else
  {
    v33 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v14 )
  {
    v34 = -1LL;
    do
    {
      ++v34;
    }
    while ( v14[v34] );
    v35 = v34 + 1;
  }
  else
  {
    v35 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  v36 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v13;
    }
    while ( a6[v13] );
    v17 = v13 + 1;
    v36 = a6 == 0LL;
  }
  if ( v36 )
  {
    v16 = "NULL";
  }
  return WppAutoLogTrace(
           v15,
           4u,
           2u,
           (LPGUID)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
           0x10u,
           v16,
           v17,
           &a7,
           4LL,
           v14,
           v35,
           v12,
           v33,
           &a10,
           8LL,
           v11,
           v31,
           0LL);
}

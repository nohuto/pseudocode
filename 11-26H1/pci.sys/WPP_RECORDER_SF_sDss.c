/*
 * XREFs of WPP_RECORDER_SF_sDss
 * Callers:
 *     PciArbiterTrace
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sDss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rbx
  __int64 v10; // rdi
  const char *v11; // rsi
  const char *v13; // r14
  unsigned int MessageNumber; // r12d
  __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // r11
  const char *v19; // r9
  __int64 v20; // rax
  __int64 v21; // r10
  const char *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  const char *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  bool v30; // zf

  v9 = a9;
  v10 = -1LL;
  v11 = a8;
  v13 = a6;
  MessageNumber = a4;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a9[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a9;
    if ( !a9 )
    {
      v19 = "NULL";
    }
    if ( a8 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a8[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a8;
    if ( !a8 )
    {
      v22 = "NULL";
    }
    if ( a6 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a6[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a6;
    if ( !a6 )
    {
      v25 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_b3a5daec8257338de6440434ce7daa03_Traceguids,
      MessageNumber,
      v25,
      v24,
      &a7,
      4LL,
      v22,
      v21,
      v19,
      v18,
      0LL);
  }
  if ( v9 )
  {
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( v9[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v27 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  if ( v11 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v11[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v30 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v10;
    }
    while ( a6[v10] );
    v16 = v10 + 1;
    v30 = a6 == 0LL;
  }
  if ( v30 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           8u,
           (LPGUID)&WPP_b3a5daec8257338de6440434ce7daa03_Traceguids,
           MessageNumber,
           v13,
           v16,
           &a7,
           4LL,
           v11,
           v29,
           v9,
           v27,
           0LL);
}

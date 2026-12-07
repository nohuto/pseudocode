/*
 * XREFs of WPP_RECORDER_SF_DDDDDLs
 * Callers:
 *     PciStallForPowerChange
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDDDLs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rbx
  __int64 v13; // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  const char *v18; // rax
  bool v19; // zf

  v12 = a12;
  v13 = -1LL;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a12 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a12[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a12;
    if ( !a12 )
    {
      v18 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v18,
      v17,
      0LL);
  }
  v19 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v15 = v13 + 1;
    v19 = v12 == 0LL;
  }
  if ( v19 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
           0x29u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           4LL,
           v12,
           v15,
           0LL);
}

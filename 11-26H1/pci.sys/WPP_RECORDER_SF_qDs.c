/*
 * XREFs of WPP_RECORDER_SF_qDs
 * Callers:
 *     PciDebugDumpHotPlugEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // rcx
  bool v15; // zf

  v8 = a8;
  v9 = -1LL;
  v11 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a8;
    if ( !a8 )
    {
      v14 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
      11LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v14,
      v13,
      0LL);
  }
  v15 = v8 == 0LL;
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v11 = v9 + 1;
    v15 = v8 == 0LL;
  }
  if ( v15 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
           0xBu,
           &a6,
           8LL,
           &a7,
           4LL,
           v8,
           v11,
           0LL);
}

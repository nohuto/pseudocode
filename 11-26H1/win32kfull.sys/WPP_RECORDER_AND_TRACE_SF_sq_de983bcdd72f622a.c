/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sq
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     CheckFullScreen
 *     NtUserSBGetParms
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_sq(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        const char *a9,
        ...)
{
  const char *v9; // rbx
  __int64 v10; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rax
  const char *v17; // rcx
  bool v18; // zf
  va_list va; // [rsp+B8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = a9;
  v10 = -1LL;
  v14 = 5LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a9[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a9;
    if ( !a9 )
    {
      v17 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, GUID *, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      MessageGuid,
      MessageNumber,
      v17,
      v16,
      va,
      8LL,
      0LL);
  }
  if ( a3 )
  {
    v18 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v10;
      }
      while ( a9[v10] );
      v14 = v10 + 1;
      v18 = a9 == 0LL;
    }
    if ( v18 )
    {
      v9 = "NULL";
    }
    WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, v9, v14, va, 8LL, 0LL);
  }
}

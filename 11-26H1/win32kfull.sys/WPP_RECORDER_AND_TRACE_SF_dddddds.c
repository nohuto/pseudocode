/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dddddds
 * Callers:
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?xxxInterceptSetSnapArrangementPos@WindowActions@@YAXPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@WindowArrangement@@K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_dddddds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        const char *a15)
{
  _UNKNOWN **v15; // rax
  const char *v16; // rbx
  __int64 v17; // rdi
  __int64 v21; // rsi
  bool v22; // zf
  __int64 v23; // rax
  __int64 v24; // rcx
  const char *v25; // rax
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+1Fh] BYREF

  v15 = &retaddr;
  v16 = a15;
  v17 = -1LL;
  v21 = 5LL;
  if ( a2 )
  {
    if ( a15 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a15[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a15;
    if ( !a15 )
    {
      v25 = "NULL";
    }
    LODWORD(v15) = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     MessageGuid,
                     MessageNumber,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     &a14,
                     4LL,
                     v25,
                     v24,
                     0LL);
  }
  if ( a3 )
  {
    v22 = v16 == 0LL;
    if ( v16 )
    {
      do
      {
        ++v17;
      }
      while ( v16[v17] );
      v21 = v17 + 1;
      v22 = v16 == 0LL;
    }
    if ( v22 )
    {
      v16 = "NULL";
    }
    LODWORD(v15) = WppAutoLogTrace(
                     a4,
                     a5,
                     MessageFlags,
                     MessageGuid,
                     MessageNumber,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     &a14,
                     4LL,
                     v16,
                     v21,
                     0LL);
  }
  return (int)v15;
}

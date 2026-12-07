/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_s
 * Callers:
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?DumpPointerEventInt@@YAXPEAUtagPOINTEREVENTINT@@@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     RIMConfigurePointerDevice
 *     tracePointerFlags
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_s(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        const char *a9)
{
  const char *v9; // rdi
  __int64 v13; // rbx
  __int64 v14; // rsi
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rdx
  const char *v18; // rcx

  v9 = a9;
  v13 = -1LL;
  v14 = 5LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        v15 = a9[++v16] == 0;
      }
      while ( !v15 );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a9;
    if ( !a9 )
    {
      v18 = "NULL";
    }
    LODWORD(a1) = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    MessageGuid,
                    MessageNumber,
                    v18,
                    v17,
                    0LL);
  }
  if ( a3 )
  {
    v15 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        v15 = a9[++v13] == 0;
      }
      while ( !v15 );
      v14 = v13 + 1;
      v15 = a9 == 0LL;
    }
    if ( v15 )
    {
      v9 = "NULL";
    }
    LODWORD(a1) = WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, v9, v14, 0LL);
  }
  return a1;
}

/*
 * XREFs of RtlpLogHeapAffinityManagerEnable
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapAffinityManagerEnable(__int64 a1, int a2)
{
  unsigned __int8 *v2; // rcx
  __int128 Fields; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]

  v5 = 0LL;
  HIDWORD(v5) = 0;
  v6 = a1;
  Fields = 0LL;
  v7 = a2;
  WORD3(Fields) = 4150;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 896);
  }
  return NtTraceEvent((HANDLE)*v2, 0x20402u, 0xCu, &Fields);
}

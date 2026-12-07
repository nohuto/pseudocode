/*
 * XREFs of NtDxgkDisplayMuxSwitchExecute
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkDisplayMuxSwitchExecute
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtDxgkDisplayMuxSwitchExecute(char *Source)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int Destination[60]; // [rsp+50h] [rbp-108h] BYREF

  memset(Destination, 0, 0xE8uLL);
  RtlCopyFromUser(Destination, Source, 0xE8uLL);
  DxgkDisplayMuxSwitchExecute((__int64)Destination, v2, v3);
  RtlCopyToUser(Source + 64, &Destination[16], 0xA0uLL);
  RtlWriteULongToUser((_DWORD *)Source + 56, Destination[56]);
  return 0LL;
}

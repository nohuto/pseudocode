/*
 * XREFs of NtDxgkDisplayMuxSwitchFinish
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkDisplayMuxSwitchFinish
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkDisplayMuxSwitchFinish(char *Source)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _BYTE Destination[224]; // [rsp+50h] [rbp-F8h] BYREF

  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0xE0uLL);
  DxgkDisplayMuxSwitchFinish((__int64)Destination, v2, v3);
  RtlCopyToUser(Source + 64, &Destination[64], 0xA0uLL);
  return 0LL;
}

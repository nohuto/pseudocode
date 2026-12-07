/*
 * XREFs of NtDxgkDisplayMuxSwitchPrepare
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkDisplayMuxSwitchPrepare
 *     DxgkLogInternalTriageEvent
 *     Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtDxgkDisplayMuxSwitchPrepare(char *Source)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct DXGPROCESS *Current; // rax
  __int64 Destination[32]; // [rsp+50h] [rbp-118h] BYREF

  memset(Destination, 0, 0xF8uLL);
  RtlCopyFromUser(Destination, Source, 0xF8uLL);
  if ( !(unsigned int)Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline()
    || (Current = DXGPROCESS::GetCurrent(v3, v2)) != 0LL && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    DxgkDisplayMuxSwitchPrepare((struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *)Destination, v2, v4);
    RtlCopyToUser(Source + 80, &Destination[10], 0xA0uLL);
    RtlWriteULong64ToUser((_QWORD *)Source + 30, Destination[30]);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 13324;
    return 3221225506LL;
  }
}

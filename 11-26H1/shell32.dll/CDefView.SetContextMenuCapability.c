/*
 * XREFs of ?SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::SetContextMenuCapability(CDefView *this, __int64 a2)
{
  NTSTATUS v3; // eax
  const char *v5; // r9
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-88h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"isolatedWin32-shellExtensionContextMenu");
  v3 = RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid);
  if ( v3 < 0 )
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xA21,
             (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
             (const char *)(unsigned int)v3);
  }
  if ( (unsigned int)SetUserObjectCapability(a2, 2137LL, (__int64)CapabilitySid, 0LL) )
  {
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0xA2B,
           (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
           v5);
}

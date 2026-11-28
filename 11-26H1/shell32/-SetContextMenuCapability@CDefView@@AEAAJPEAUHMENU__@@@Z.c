/*
 * XREFs of ?SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z @ 0x1800E4068
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180238070 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall CDefView::SetContextMenuCapability(CDefView *this, HMENU a2)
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
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xA21,
             (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
             (const char *)(unsigned int)v3,
             *(int *)&DestinationString.Length);
  if ( (unsigned int)SetUserObjectCapability(a2, 2137LL, CapabilitySid, 0LL) )
    return 0;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0xA2B,
           (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
           v5);
}

/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1804090C8
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409B70 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409BC0 (-TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804D0B60 (-_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054C580 (-GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 IsOS_OS_DOMAINMEMBER(void)
{
  int v0; // ecx
  _NETSETUP_JOIN_STATUS v1; // eax
  LPWSTR NameBuffer; // [rsp+20h] [rbp-28h] BYREF
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+28h] [rbp-20h] BYREF

  v0 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    BufferType = NetSetupUnknownStatus;
    NameBuffer = 0LL;
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v1 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v1 = BufferType;
    }
    v0 = (v1 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v0;
  }
  return v0 == 1;
}

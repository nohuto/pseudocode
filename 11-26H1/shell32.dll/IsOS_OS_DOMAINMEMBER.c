/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YAHXZ
 * Callers:
 *     ?_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     __security_check_cookie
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
      {
        NetApiBufferFree(NameBuffer);
      }
      v1 = BufferType;
    }
    v0 = (v1 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v0;
  }
  return v0 == 1;
}

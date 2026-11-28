/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1801D6E2C
 * Callers:
 *     ?_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D9848 (-_IsDisabledByGroupPolicy@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E5490 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_DOMAINMEMBER(void)
{
  int v0; // ecx
  enum _NETSETUP_JOIN_STATUS v1; // eax
  _BOOL8 result; // rax
  enum _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  v0 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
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
    if ( v1 == NetSetupDomainName )
    {
      result = 1LL;
      `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = 1;
      return result;
    }
    v0 = 2;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = 2;
  }
  return v0 == 1;
}

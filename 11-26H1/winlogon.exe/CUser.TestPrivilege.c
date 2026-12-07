/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z
 *     ?TestTokenPrivilege@@YAHPEAXK@Z
 *     WPP_SF_
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this)
{
  HANDLE v1; // rbx
  void *v3; // rcx
  unsigned int v4; // ebx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HANDLE)*((_QWORD *)this + 17);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    v3 = (void *)*((_QWORD *)this + 17);
    Handle = 0LL;
    if ( !(unsigned int)AicGetElevatedToken(v3, &Handle) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v1 = Handle;
    }
    v4 = TestTokenPrivilege(v1);
    if ( Handle )
    {
      NtClose(Handle);
    }
    return v4;
  }
  else
  {
    if ( *((_QWORD *)this + 18) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v1 = (HANDLE)*((_QWORD *)this + 18);
    }
    return TestTokenPrivilege(v1);
  }
}

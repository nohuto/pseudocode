/*
 * XREFs of PopulateAdapterInfoList @ 0x180381E84
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1802FEF00 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180030EF8 (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x18038181C (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     GetDisplayConfigPathAndModeInfo @ 0x1803819E0 (GetDisplayConfigPathAndModeInfo.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180381FB0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 */

int __fastcall PopulateAdapterInfoList(HDSA *a1)
{
  int result; // eax
  __int64 v3; // rdx
  DISPLAYCONFIG_MODE_INFO *v4; // [rsp+50h] [rbp-18h] BYREF
  UINT32 v5; // [rsp+78h] [rbp+10h] BYREF
  int v6; // [rsp+80h] [rbp+18h] BYREF
  DISPLAYCONFIG_PATH_INFO *v7; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  v7 = 0LL;
  v6 = 0;
  v4 = 0LL;
  result = GetDisplayConfigPathAndModeInfo(&v5, &v7, &v6, &v4);
  if ( result >= 0 )
  {
    if ( CDSA_Base<enum ZBID>::Destroy(a1) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      if ( CDSA_Base<_AdapterInfo>::Create(a1) )
        return _BuildDisplayIndex(v7, v3, v5, a1);
      result = ResultFromKnownLastError();
      if ( result >= 0 )
        return _BuildDisplayIndex(v7, v3, v5, a1);
    }
  }
  return result;
}

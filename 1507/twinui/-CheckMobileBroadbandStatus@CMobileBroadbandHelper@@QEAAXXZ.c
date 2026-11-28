/*
 * XREFs of ?CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ @ 0x18010C11C
 * Callers:
 *     ?_InitializeWpnSettings@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010C040 (-_InitializeWpnSettings@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ?_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802922F8 (-_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?OnSettingChange@CMobileBroadbandHelper@@UEAAJHW4WPN_SETTING_POLICY@@@Z @ 0x1802974D0 (-OnSettingChange@CMobileBroadbandHelper@@UEAAJHW4WPN_SETTING_POLICY@@@Z.c)
 * Callees:
 *     ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC (-_Dismiss@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_WarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAA_NXZ @ 0x180297A78 (-_WarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAA_NXZ.c)
 */

void __fastcall CMobileBroadbandHelper::CheckMobileBroadbandStatus(CMobileBroadbandHelper *this)
{
  __int64 v1; // rdi
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 96LL))(v1, &v3) < 0
      || !v3
      || (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 8) + 112LL))(
           *((_QWORD *)this + 8),
           &v4) < 0
      || v3 > v4
      || CMobileBroadbandHelper::_WarningShownForCurrentBillingCycle(this) )
    {
      CMobileBroadbandHelper::_Dismiss(this);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
    }
  }
}

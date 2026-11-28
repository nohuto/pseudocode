/*
 * XREFs of ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1800B92F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x1800B93F4 (-_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800B946C (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1800BB9AC (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x180264F30 (-_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ.c)
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x1803F57CC (-OnDPIChanged@COperationStatusService@@AEAAX_J@Z.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x1803FBE94 (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z @ 0x1803FC564 (-_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall COperationStatusService::OnMessage(
        COperationStatusService *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct tagMINMAXINFO *a4,
        __int64 *a5)
{
  unsigned int v6; // edi

  v6 = 1;
  *a5 = 0LL;
  if ( a2 > 0x218 )
  {
    switch ( a2 )
    {
      case 0x231u:
        *((_BYTE *)this + 244) = 1;
        return v6;
      case 0x232u:
        COperationStatusService::_OnExitSizeMove(this);
        return v6;
      case 0x2B1u:
        return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
      case 0x2E0u:
        COperationStatusService::OnDPIChanged(this, (__int64)a4);
        return v6;
    }
    if ( a2 - 0x8000 < 2 )
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
  }
  else
  {
    if ( a2 == 536 || a2 == 2 || a2 == 16 )
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
    if ( a2 != 26 )
    {
      if ( a2 == 36 )
      {
        COperationStatusService::_OnGetMinMaxInfo(this, a4);
        return v6;
      }
      if ( a2 == 132 )
      {
        *a5 = COperationStatusService::_OnNCHitTest(this, (__int64)a4);
        return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
          COperationStatusService::_OnSizing(this, (struct tagRECT *)a4);
        return v6;
      }
      return (unsigned int)COperationStatusService::_OnLifetimeGuardedMessage(this, a2, a3, (__int64)a4, a5);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      COperationStatusService::_UpdateTitleBarTheme(this);
  }
  return v6;
}

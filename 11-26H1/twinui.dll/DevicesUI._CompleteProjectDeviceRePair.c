/*
 * XREFs of ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z
 * Callers:
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z
 *     WPP_SF_d
 *     WPP_SF_S
 */

void __fastcall DevicesUI::_CompleteProjectDeviceRePair(DevicesUI *this, int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  const wchar_t *v5; // r9

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0x1Du, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, a2);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = (const wchar_t *)*((_QWORD *)this + 95);
  if ( v5 && *v5 )
  {
    if ( a2 < 0 )
    {
      if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4[2].Flags[0] & 1) != 0 && v4[2].Level >= 4u )
      {
        WPP_SF_S(v4[2].Logger, 0x1Fu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v5);
      }
      DevicesUI::SetProjectionDeviceStatus(
        (CCollapsibleDeviceList **)this,
        *((const unsigned __int16 **)this + 95),
        0LL,
        1,
        0x255Cu);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 760));
      DevicesUI::_HandleProjectConnectionChanged(this);
    }
    else
    {
      if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4[2].Flags[0] & 1) != 0 && v4[2].Level >= 4u )
      {
        WPP_SF_S(v4[2].Logger, 0x1Eu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v5);
      }
      DevicesUI::_LaunchMoSet(this);
    }
  }
}

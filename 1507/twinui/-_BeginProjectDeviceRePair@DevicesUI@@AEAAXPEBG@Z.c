/*
 * XREFs of ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1805A2774
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1805A1F80 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805A286C (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 */

void __fastcall DevicesUI::_BeginProjectDeviceRePair(unsigned __int16 **this, const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // r8

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids, a2);
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         this + 96,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)this[94] + 120LL))(
               this[94],
               a2),
        v4 < 0) )
  {
    DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)this, v4);
  }
  else
  {
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)this[94] + 104LL))(this[94]);
    LOBYTE(v5) = 1;
    DevicesUI::SetProjectionDeviceStatus((CCollapsibleDeviceList **)this, this[96], v5, 1, 0x2557u);
  }
}

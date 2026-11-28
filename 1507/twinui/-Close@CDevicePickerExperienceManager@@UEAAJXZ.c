/*
 * XREFs of ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1802564E0
 * Callers:
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180256620 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::Close(CEdgeUiInput **this, volatile int *a2)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 4, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
  }
  return 0LL;
}

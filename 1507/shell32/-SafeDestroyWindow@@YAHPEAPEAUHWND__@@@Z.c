/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BE7FC
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18000A01C (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x18000A240 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180110920 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1802FBC38 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802FBD88 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1802FBE80 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1802FD344 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802FF2C0 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802FF420 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802FF540 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x1802FF750 (-v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CHyperlinkPropertyControl@@EEAAXXZ @ 0x1802FF770 (-v_DestroyActiveWindow@CHyperlinkPropertyControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x1802FF790 (-v_DestroyActiveWindow@CIconListControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x1802FF7B0 (-v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803698F4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?Destroy@CRatingsControl@@UEAAJXZ @ 0x180369CA0 (-Destroy@CRatingsControl@@UEAAJXZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18036F9C8 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x180377330 (-v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180377A30 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180379030 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x180379270 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804462FC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18045EC00 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeDestroyWindow(HWND *a1)
{
  HWND v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DestroyWindow(v1);
  }
  return result;
}

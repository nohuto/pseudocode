/*
 * XREFs of ?_SetDUIContent@CMobileBroadbandHelper@@AEAAJXZ @ 0x180297808
 * Callers:
 *     ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C (-ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CMobileBroadbandHelper::_SetDUIContent(DirectUI::Element **this)
{
  int result; // eax
  struct DirectUI::Element *v3; // [rsp+48h] [rbp+10h] BYREF

  result = CDUIResourceManager::CreateElement(
             (CDUIResourceManager *)g_drmLauncherApps,
             L"MobileBroadbandDialog",
             0LL,
             0LL,
             0LL,
             &v3);
  if ( result >= 0 )
  {
    result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 5), v3);
    if ( result >= 0 )
    {
      result = DirectUI::Element::AddListener(this[6], (struct DirectUI::IElementListener *)this);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *))(*(_QWORD *)this[4] + 344LL))(
                 this[4],
                 this[6]);
    }
  }
  return result;
}

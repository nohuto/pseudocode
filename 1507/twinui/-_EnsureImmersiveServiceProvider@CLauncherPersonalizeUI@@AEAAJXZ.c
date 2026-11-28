/*
 * XREFs of ?_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180455CE4
 * Callers:
 *     ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810 (-OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z @ 0x18045871C (-_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

HRESULT __fastcall CLauncherPersonalizeUI::_EnsureImmersiveServiceProvider(CLauncherPersonalizeUI *this)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 168);
  result = 0;
  if ( !*((_QWORD *)this + 21) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    return CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
  }
  return result;
}

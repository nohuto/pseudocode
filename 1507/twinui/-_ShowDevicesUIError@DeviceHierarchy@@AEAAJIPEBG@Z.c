/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1805A7420
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6D18 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x1805A676C (-SetHeader@DevicesUIError@@QEAAJPEBG0@Z.c)
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x1805A68D8 (-_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUIError(DeviceHierarchy *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int v6; // edi
  struct IPopupWindow *v7; // rbx
  unsigned __int16 v8; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax
  struct IPopupWindow *v12; // [rsp+40h] [rbp-228h] BYREF
  struct DirectUI::Element *v13; // [rsp+48h] [rbp-220h] BYREF
  unsigned __int16 v14[256]; // [rsp+50h] [rbp-218h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v12);
  v6 = DeviceHierarchy::_CreateChainedPopupWindow(this, v5, &v12);
  if ( v6 >= 0 )
  {
    v6 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
           L"DevicesUIError",
           0LL,
           0LL,
           0LL,
           &v13);
    if ( v6 >= 0 )
    {
      if ( (int)GenerateStringWithSourceTitle(
                  *((_DWORD *)this + 80),
                  *((const WCHAR **)this + 32),
                  *((HWND *)this + 29),
                  1,
                  0,
                  v14) >= 0 )
        DevicesUIError::SetHeader(v13, v14, a3);
      v7 = v12;
      v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)v12 + 344LL))(
             v12,
             v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v7 + 272LL))(v7);
        if ( v6 >= 0 )
        {
          v8 = StrToID(L"UpButton");
          Root = DirectUI::Element::GetRoot(v13);
          Descendent = DirectUI::Element::FindDescendent(Root, v8);
          if ( Descendent )
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v6;
}

/*
 * XREFs of ?_HandleForwardedKeyNavigation@CImmersiveLauncherApps@@AEAAJH@Z @ 0x180292ED4
 * Callers:
 *     ?_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1802941A4 (-_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ??$As@UITileHostPriv@@@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileHostPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE94 (--$As@UITileHostPriv@@@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_HandleForwardedKeyNavigation(CImmersiveLauncherApps *this, unsigned int a2)
{
  _QWORD *v3; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  HWND HWND; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v3 = (_QWORD *)((char *)this + 568);
  v5 = 1;
  if ( !*v3 || (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v3, &v10) < 0 )
    goto LABEL_11;
  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IDuiElementProvider>::As<ITileHostPriv>(&v10, &v9) >= 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 2LL);
    }
    else
    {
      if ( !*((_BYTE *)this + 1576) )
        goto LABEL_9;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, a2);
    }
    v5 = v6;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( !v5 )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    SetFocus(HWND);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
  return v5;
}

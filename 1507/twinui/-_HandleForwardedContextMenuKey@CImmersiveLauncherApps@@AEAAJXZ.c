/*
 * XREFs of ?_HandleForwardedContextMenuKey@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292E40
 * Callers:
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ??$As@UITileHostPriv@@@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileHostPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE94 (--$As@UITileHostPriv@@@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_HandleForwardedContextMenuKey(CImmersiveLauncherApps *this)
{
  _QWORD *v1; // rcx
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = (_QWORD *)((char *)this + 568);
  v5 = 0LL;
  if ( *v1 )
    v2 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v1, &v5);
  else
    v2 = -2147467259;
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v2 = Microsoft::WRL::ComPtr<IDuiElementProvider>::As<ITileHostPriv>(&v5, &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
  return (unsigned int)v2;
}

/*
 * XREFs of ??$As@UIViewChangesListener@@@?$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewChangesListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A196C
 * Callers:
 *     ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00 (-OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z @ 0x180290BA0 (-OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?OnViewChanged@CTileHost@@UEAAXPEBUVIEW@@0@Z @ 0x1802A3430 (-OnViewChanged@CTileHost@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?OnViewChanging@CTileHost@@UEAAJPEBUVIEW@@0@Z @ 0x1802A35D0 (-OnViewChanging@CTileHost@@UEAAJPEBUVIEW@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILauncherPager>::As<IViewChangesListener>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_960da92a_bf7c_4569_ba81_aacdf283c158,
           a2);
}

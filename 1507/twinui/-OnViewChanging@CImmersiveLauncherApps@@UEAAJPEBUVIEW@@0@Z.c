/*
 * XREFs of ?OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z @ 0x180290BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_NotifyHostedControlsViewChange@CImmersiveLauncherApps@@AEBAJW4HOSTED_CONTROL_VIEWCHANGE_NOTIFICATION@1@PEBUVIEW@@1@Z @ 0x180293F8C (-_NotifyHostedControlsViewChange@CImmersiveLauncherApps@@AEBAJW4HOSTED_CONTROL_VIEWCHANGE_NOTIFI.c)
 *     ?_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z @ 0x180295470 (-_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z.c)
 *     ?_UpdateViewChangeState@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@0@Z @ 0x180296FD0 (-_UpdateViewChangeState@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@0@Z.c)
 *     ??$As@UIViewChangesListener@@@?$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewChangesListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A196C (--$As@UIViewChangesListener@@@-$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnViewChanging(
        CImmersiveLauncherApps *this,
        GUID *a2,
        const struct _GUID *a3)
{
  unsigned int v6; // esi
  GUID *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v10; // [rsp+28h] [rbp-40h] BYREF

  if ( *((_QWORD *)this + 68) )
  {
    *(_DWORD *)((char *)this + 677) = 16843009;
    *(_WORD *)((char *)this + 681) = 257;
    *((_BYTE *)this + 683) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 68) + 64LL))(
      *((_QWORD *)this + 68),
      11LL,
      1LL);
    v7 = &GUID_NULL;
    if ( a2 )
      v7 = a2;
    v10 = *v7;
    CImmersiveLauncherApps::_UpdateViewChangeState((CImmersiveLauncherApps *)((char *)this - 96), &v10, a3);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 68) + 56LL))(*((_QWORD *)this + 68), 11LL);
    CImmersiveLauncherApps::_SetupHeaderControlsAnimation(
      (CImmersiveLauncherApps *)((char *)this - 96),
      (const struct VIEW *)a2,
      (const struct VIEW *)a3);
    v9 = 0LL;
    v6 = CImmersiveLauncherApps::_NotifyHostedControlsViewChange((char *)this - 96, 0LL, a2, a3);
    Microsoft::WRL::ComPtr<ILauncherPager>::As<IViewChangesListener>((char *)this + 560, &v9);
    (*(void (__fastcall **)(__int64, GUID *, const struct _GUID *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}

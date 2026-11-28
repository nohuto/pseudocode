/*
 * XREFs of ?_NotifyHostedControlsViewChange@CImmersiveLauncherApps@@AEBAJW4HOSTED_CONTROL_VIEWCHANGE_NOTIFICATION@1@PEBUVIEW@@1@Z @ 0x180293F8C
 * Callers:
 *     ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00 (-OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z @ 0x180290BA0 (-OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_NotifyHostedControlsViewChange(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  _QWORD *v5; // r14
  unsigned int i; // ebp
  __int64 v11[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = (_QWORD *)(a1 + 544);
  for ( i = 0; i < 7; ++i )
  {
    if ( v4 < 0 )
      break;
    v11[0] = 0LL;
    if ( *v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(
             *v5,
             &GUID_960da92a_bf7c_4569_ba81_aacdf283c158,
             v11) >= 0 )
      {
        if ( a2 )
        {
          if ( a2 == 1 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11[0] + 32LL))(v11[0], a3, a4);
          else
            v4 = -2147467259;
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11[0] + 24LL))(v11[0], a3, a4);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    ++v5;
  }
  return (unsigned int)v4;
}

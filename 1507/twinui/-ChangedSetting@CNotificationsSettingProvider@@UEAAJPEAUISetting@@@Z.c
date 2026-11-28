/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045C7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x18045CD30 (-_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x18045CDA8 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x18045CF10 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        struct ISetting *a2)
{
  int v4; // ebx
  CNotificationsSettingProvider *v5; // rcx
  CNotificationsSettingProvider *v6; // rcx
  void *v7; // rcx
  unsigned int v9; // [rsp+48h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  v11 = 0LL;
  pv = 0LL;
  v9 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v4 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 96LL))(v11, &v9);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, &pv);
        if ( v4 >= 0 )
        {
          v4 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                   *((_QWORD *)this + 3),
                   pv,
                   4LL,
                   v9);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_zd((__int64)v5, &Permissions_SettingChanged, (const wchar_t *)pv, v9 != 0);
            CNotificationsSettingProvider::_FireSqm(v5, v9);
            if ( v4 >= 0 )
              CNotificationsSettingProvider::_ScheduleSync(v6, (const unsigned __int16 *)pv);
          }
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v4;
}

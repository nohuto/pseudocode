/*
 * XREFs of ??1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800DAB14
 * Callers:
 *     ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DAE50 (--_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::~CTrayNotifyImpl(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this)
{
  unsigned __int64 i; // rsi
  __int64 v3; // rax
  __int64 v4; // r14

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayNotifyImpl::`vftable';
  if ( *((_QWORD *)this + 5) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    {
      v3 = *((_QWORD *)this + 5);
      v4 = *(_QWORD *)(v3 + 8 * i);
      if ( v4 )
      {
        *(_QWORD *)(v3 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}

/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800DB820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800DA7EC (--0CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DB8DC (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v2; // rdi
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v3; // rax
  __int64 v4; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 177) = 0;
  v2 = 0LL;
  v3 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)operator new(
                                                                    0x48uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::CTrayNotifyImpl(v3);
  v4 = *((_QWORD *)this + 21);
  v11 = 0LL;
  v10 = v4;
  *((_QWORD *)this + 21) = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
  if ( !v5 )
    return 2147942414LL;
  v6 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v5);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    87LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

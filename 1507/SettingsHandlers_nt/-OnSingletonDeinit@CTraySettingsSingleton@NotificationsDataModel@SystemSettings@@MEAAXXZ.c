/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800DB7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DC200 (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)((char *)this + 168);
  *((_BYTE *)this + 177) = 1;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(*((SystemSettings::NotificationsDataModel::CTrayNotifyImpl **)this
                                                                      + 21));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}

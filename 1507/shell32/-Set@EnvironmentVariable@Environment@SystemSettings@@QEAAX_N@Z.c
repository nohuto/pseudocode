/*
 * XREFs of ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x1800A1D80 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?s_WindowThread@WindowMessageObserver@Environment@SystemSettings@@SAKPEAX@Z @ 0x1800A49D0 (-s_WindowThread@WindowMessageObserver@Environment@SystemSettings@@SAKPEAX@Z.c)
 *     ?s_DevQueryCallback@BluetoothRadioObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1800A4AB0 (-s_DevQueryCallback@BluetoothRadioObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXP.c)
 *     ?s_DevQueryCallback@MbnDeviceObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1800A4AF0 (-s_DevQueryCallback@MbnDeviceObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_D.c)
 *     ?FveWnfCallback@DeviceEncryptionObserverImpl@Environment@SystemSettings@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800A5010 (-FveWnfCallback@DeviceEncryptionObserverImpl@Environment@SystemSettings@@CAJU_WNF_STATE_NAME@@KP.c)
 *     ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B52E0 (-s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ @ 0x1800FE760 (-Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x180575CBC (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 *     ?_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x1805761C0 (-_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::EnvironmentVariable::Set(
        SystemSettings::Environment::EnvironmentVariable *this,
        char a2)
{
  *((_BYTE *)this + 8) = 1;
  if ( *((_BYTE *)this + 9) != a2 )
  {
    *((_BYTE *)this + 9) = a2;
    SystemSettings::Environment::SettingsEnvironmentImpl::EnvironmentChanged(
      *((SystemSettings::Environment::SettingsEnvironmentImpl **)this + 2),
      *(const unsigned __int16 **)this);
  }
}

/*
 * XREFs of ?Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A4814
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::BluetoothRadioObserver::Setup(
        SystemSettings::Environment::BluetoothRadioObserver *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    if ( (dword_1807175D0 & 1) == 0 )
    {
      dword_18071287C = 0;
      dword_180712888 = 13;
      dword_1807175D0 |= 1u;
      *(DEVPROPKEY *)byte_180712868 = DEVPKEY_DeviceInterface_ClassGuid;
      dword_18071288C = 16;
      dword_1807128C4 = 16;
      *(DEVPROPKEY *)byte_1807128A0 = DEVPKEY_DeviceInterface_ClassGuid;
      qword_180712890 = (__int64)&GUID_BTHPORT_DEVICE_INTERFACE;
      dword_1807128C0 = 13;
      qword_180712880 = 0LL;
      dword_180712898 = 2;
      dword_1807128B4 = 0;
      qword_1807128B8 = 0LL;
      qword_1807128C8 = (__int64)&GUID_BLUETOOTH_RADIO_STATE_INTERFACE_CLASS;
      dword_1807128D0 = 0x400000;
      dword_1807128D8 = 0;
      memset_0(&unk_1807128DC, 0, 0x2CuLL);
      *(DEVPROPKEY *)byte_180712910 = DEVPKEY_DeviceInterface_Enabled;
      dword_180712908 = 2;
      dword_180712924 = 0;
      qword_180712928 = 0LL;
      dword_180712930 = 17;
      dword_180712934 = 1;
      qword_180712938 = (__int64)&unk_180613D10;
      dword_180712940 = 0x200000;
      dword_180712948 = 0;
      memset_0(&unk_18071294C, 0, 0x2CuLL);
    }
    return (unsigned int)DevCreateObjectQuery(1LL, 1LL, 0LL);
  }
  return v1;
}

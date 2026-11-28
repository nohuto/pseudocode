/*
 * XREFs of ?Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A4B10
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::MbnDeviceObserver::Setup(
        SystemSettings::Environment::MbnDeviceObserver *this)
{
  unsigned int v1; // edx

  v1 = 0;
  SystemSettings::Environment::MbnDeviceObserver::s_fIsMbnDevicePresent = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    if ( (dword_1807175D4 & 1) == 0 )
    {
      dword_1807129D4 = 0;
      dword_1807175D4 |= 1u;
      *(DEVPROPKEY *)byte_1807129C0 = DEVPKEY_DeviceInterface_ClassGuid;
      qword_1807129E8 = (__int64)&GUID_MOBILEBROADBAND_DEVICEINTERFACE_CLASS;
      *(DEVPROPKEY *)byte_1807129F8 = DEVPKEY_DeviceInterface_Enabled;
      qword_180712A20 = (__int64)&unk_180613D10;
      qword_1807129D8 = 0LL;
      dword_1807129E0 = 13;
      dword_1807129E4 = 16;
      dword_1807129F0 = 2;
      dword_180712A0C = 0;
      qword_180712A10 = 0LL;
      dword_180712A18 = 17;
      dword_180712A1C = 1;
      dword_180712A28 = 0x200000;
      dword_180712A30 = 0;
      memset_0(&unk_180712A34, 0, 0x2CuLL);
    }
    return (unsigned int)DevCreateObjectQuery(1LL, 3LL, 0LL);
  }
  return v1;
}

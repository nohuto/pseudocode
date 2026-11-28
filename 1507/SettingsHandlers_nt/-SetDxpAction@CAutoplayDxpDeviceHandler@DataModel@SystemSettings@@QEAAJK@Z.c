/*
 * XREFs of ?SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z @ 0x180043578
 * Callers:
 *     ?SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180043500 (-SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1801F7B50 (SHRegSetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDxpAction(HSTRING *this, unsigned int a2)
{
  LSTATUS v4; // eax
  signed int v5; // ebx
  PCWSTR StringRawBuffer; // rax
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this[25], 0LL);
    v5 = SHRegSetDWORDW(hKey, StringRawBuffer, L"DXPDeviceCPLDefault", a2);
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}

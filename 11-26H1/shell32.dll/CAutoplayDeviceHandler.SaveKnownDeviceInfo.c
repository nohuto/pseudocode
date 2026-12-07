/*
 * XREFs of ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CAutoplayDeviceHandler::SaveKnownDeviceInfo(CAutoplayDeviceHandler *this)
{
  int v2; // ebx
  LSTATUS v3; // eax
  const BYTE *v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  LSTATUS v7; // eax
  const BYTE *v8; // rcx
  __int64 v9; // rax
  LSTATUS v10; // eax
  const BYTE *v11; // rcx
  LSTATUS v12; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[82]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[364]; // [rsp+104h] [rbp+4h] BYREF

  wcscpy(SubKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\");
  hKey = 0LL;
  memset_0(v16, 0, 0x164uLL);
  v2 = StringCchCatW(SubKey, 260LL, *((unsigned __int16 **)this + 2));
  if ( v2 >= 0 )
  {
    v3 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    v2 = v3;
    if ( v3 > 0 )
    {
      v2 = (unsigned __int16)v3 | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      v2 = SHRegSetString(hKey, L"KnownInterfaces", (const unsigned __int16 *)this + 24, (BYTE *)&pszStart);
      if ( v2 >= 0 )
      {
        v4 = (const BYTE *)*((_QWORD *)this + 73);
        v5 = -1LL;
        v6 = -1LL;
        do
        {
          ++v6;
        }
        while ( *(_WORD *)&v4[2 * v6] );
        v7 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, v4, 2 * v6 + 2);
        v2 = v7;
        if ( v7 > 0 )
        {
          v2 = (unsigned __int16)v7 | 0x80070000;
        }
        if ( v2 >= 0 )
        {
          v8 = (const BYTE *)*((_QWORD *)this + 3);
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( *(_WORD *)&v8[2 * v9] );
          v10 = RegSetValueExW(hKey, L"Label", 0, 1u, v8, 2 * v9 + 2);
          v2 = v10;
          if ( v10 > 0 )
          {
            v2 = (unsigned __int16)v10 | 0x80070000;
          }
          if ( v2 >= 0 )
          {
            v11 = (const BYTE *)*((_QWORD *)this + 4);
            do
            {
              ++v5;
            }
            while ( *(_WORD *)&v11[2 * v5] );
            v12 = RegSetValueExW(hKey, L"Icon", 0, 2u, v11, 2 * v5 + 2);
            v2 = v12;
            if ( v12 > 0 )
            {
              v2 = (unsigned __int16)v12 | 0x80070000;
            }
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v2;
}

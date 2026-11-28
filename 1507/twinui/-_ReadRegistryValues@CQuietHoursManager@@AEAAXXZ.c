/*
 * XREFs of ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x1800F83C0
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_ReadRegistryValues(CQuietHoursManager *this)
{
  __int16 v2; // ax
  HKEY v3; // rcx
  DWORD pcbData; // [rsp+68h] [rbp+28h] BYREF
  unsigned int pvData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hkey; // [rsp+78h] [rbp+38h] BYREF

  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
         0,
         0x20019u,
         &hkey) )
  {
    *((_BYTE *)this + 140) = 0;
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
           0,
           0x20019u,
           &hkey) )
    {
      return;
    }
  }
  else
  {
    *((_BYTE *)this + 140) = 1;
  }
  pcbData = 4;
  *((_BYTE *)this + 141) = RegGetValueW(hkey, 0LL, L"Enable", 0x10u, 0LL, &pvData, &pcbData) || pvData;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"EntryTime", 0x10u, 0LL, &pvData, &pcbData) || pvData >= 0x5A0 )
    *((_WORD *)this + 80) = 0;
  else
    *((_WORD *)this + 80) = pvData;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"ExitTime", 0x10u, 0LL, &pvData, &pcbData) || (v2 = pvData, pvData >= 0x5A0) )
    v2 = 360;
  v3 = hkey;
  *((_WORD *)this + 81) = v2;
  pcbData = 4;
  *((_BYTE *)this + 142) = RegGetValueW(v3, 0LL, L"AllowCalls", 0x10u, 0LL, &pvData, &pcbData) || pvData;
  CloseHandle(hkey);
}

/*
 * XREFs of ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x18014F49C
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014EEE0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_ShowHideDefaultBurnerInfo(int a1)
{
  const WCHAR *v2; // r14
  const WCHAR *v3; // r15
  const WCHAR *v4; // rsi
  const WCHAR *v5; // rbx
  __int64 v6; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  BYTE pvData[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  BYTE Data[2]; // [rsp+50h] [rbp-B0h] BYREF

  hkey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
          0,
          3u,
          &hkey) )
  {
    v2 = L"CD Recorder Drive";
    *(_WORD *)Data = 0;
    pcbData = 520;
    v3 = L"RemoteSessionDisable-CD Recorder Drive";
    if ( !a1 )
      v2 = L"RemoteSessionDisable-CD Recorder Drive";
    v4 = L"RemoteSessionDisable-DriveIndex";
    if ( !a1 )
      v3 = L"CD Recorder Drive";
    v5 = L"DriveIndex";
    if ( !a1 )
    {
      v5 = L"RemoteSessionDisable-DriveIndex";
      v4 = L"DriveIndex";
    }
    if ( !RegGetValueW(hkey, 0LL, v2, 2u, 0LL, Data, &pcbData) )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&Data[2 * v6] );
      RegSetValueExW(hkey, v3, 0, 1u, Data, 2 * v6 + 2);
      RegDeleteValueW(hkey, v2);
    }
    *(_DWORD *)pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(hkey, 0LL, v5, 0x10u, 0LL, pvData, &pcbData) )
    {
      RegSetValueExW(hkey, v4, 0, 4u, pvData, 4u);
      RegDeleteValueW(hkey, v5);
    }
    RegCloseKey(hkey);
  }
}

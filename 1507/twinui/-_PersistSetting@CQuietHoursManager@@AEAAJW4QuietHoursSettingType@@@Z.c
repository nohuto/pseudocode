/*
 * XREFs of ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x18012BE04
 * Callers:
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x18012BF80 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x18044A9E0 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AA50 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AAC0 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::_PersistSetting(__int64 a1, int a2)
{
  LSTATUS v4; // eax
  LSTATUS v5; // edi
  bool v6; // zf
  const WCHAR *v7; // rdx
  int v9; // ebx
  int v10; // ebx
  LSTATUS Data; // [rsp+80h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+38h] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( !v4 )
  {
    if ( a2 )
    {
      v9 = a2 - 1;
      if ( !v9 )
      {
        v4 = *(unsigned __int16 *)(a1 + 160);
        v7 = L"EntryTime";
        goto LABEL_5;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v4 = *(unsigned __int16 *)(a1 + 162);
        v7 = L"ExitTime";
        goto LABEL_5;
      }
      if ( v10 != 1 )
        goto LABEL_6;
      v4 = 0;
      v7 = L"AllowCalls";
      v6 = *(_BYTE *)(a1 + 142) == 0;
    }
    else
    {
      v6 = *(_BYTE *)(a1 + 141) == 0;
      v7 = L"Enable";
    }
    LOBYTE(v4) = !v6;
LABEL_5:
    Data = v4;
    v5 = RegSetValueExW(hKey, v7, 0, 4u, (const BYTE *)&Data, 4u);
LABEL_6:
    RegCloseKey(hKey);
  }
  if ( v5 > 0 )
    return (unsigned __int16)v5 | 0x80070000;
  return (unsigned int)v5;
}

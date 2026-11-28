/*
 * XREFs of ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1802CDE5C
 * Callers:
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x1802CDB80 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802CDC00 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802CDC80 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1802CDD70 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::_PersistSetting(__int64 a1, int a2)
{
  LSTATUS v4; // eax
  LSTATUS v5; // ebx
  int v6; // edi
  int v7; // edi
  bool v8; // zf
  const WCHAR *v9; // rdx
  LSTATUS Data; // [rsp+80h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+38h] BYREF

  hKey = 0LL;
  Data = 0;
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
      v6 = a2 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 != 1 )
          {
LABEL_12:
            RegCloseKey(hKey);
            goto LABEL_13;
          }
          v8 = *(_BYTE *)(a1 + 174) == 0;
          v9 = L"AllowCalls";
          goto LABEL_10;
        }
        v4 = *(unsigned __int16 *)(a1 + 194);
        v9 = L"ExitTime";
      }
      else
      {
        v4 = *(unsigned __int16 *)(a1 + 192);
        v9 = L"EntryTime";
      }
LABEL_11:
      Data = v4;
      v5 = RegSetValueExW(hKey, v9, 0, 4u, (const BYTE *)&Data, 4u);
      goto LABEL_12;
    }
    v4 = 0;
    v9 = L"Enable";
    v8 = *(_BYTE *)(a1 + 173) == 0;
LABEL_10:
    LOBYTE(v4) = !v8;
    goto LABEL_11;
  }
LABEL_13:
  if ( v5 > 0 )
    return (unsigned __int16)v5 | 0x80070000;
  return (unsigned int)v5;
}

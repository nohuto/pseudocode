/*
 * XREFs of ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440614
 * Callers:
 *     ?ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ @ 0x18043F740 (-ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18043F7C0 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetLastSort@CPickerStatePersistence@@QEAAJPEAK@Z @ 0x18043F8DC (-GetLastSort@CPickerStatePersistence@@QEAAJPEAK@Z.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x18043F950 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180050EBC (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1804407D8 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::_GetPersistenceKey(LPCWSTR *this, REGSAM a2, HKEY *a3)
{
  int StateHandle; // ebx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  CallerIdentity *v12[3]; // [rsp+38h] [rbp-18h] BYREF
  HKEY v13; // [rsp+80h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+88h] [rbp+38h] BYREF

  v12[1] = (CallerIdentity *)-2LL;
  *a3 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, (void **)v12);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(v12[0], 0LL, (const unsigned __int16 *)0x2001F, &hKey);
    if ( StateHandle >= 0 )
    {
      phkResult = 0LL;
      v7 = RegOpenKeyExW(hKey, L"PersistedPickerData", 0, a2, &phkResult);
      StateHandle = v7;
      if ( v7 > 0 )
        StateHandle = (unsigned __int16)v7 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        v13 = 0LL;
        v8 = RegOpenKeyExW(phkResult, this[1], 0, a2, &v13);
        StateHandle = v8;
        if ( v8 > 0 )
          StateHandle = (unsigned __int16)v8 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          v9 = RegOpenKeyExW(v13, this[2], 0, a2, a3);
          StateHandle = v9;
          if ( v9 > 0 )
            StateHandle = (unsigned __int16)v9 | 0x80070000;
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v13);
      }
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
    }
    CloseState(v12[0]);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return (unsigned int)StateHandle;
}

/*
 * XREFs of ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440470
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x18043F950 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x18043FC7C (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?PersistLastSort@CPickerStatePersistence@@QEAAJK@Z @ 0x18043FDFC (-PersistLastSort@CPickerStatePersistence@@QEAAJK@Z.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180050EBC (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1804407D8 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::_CreatePersistenceKey(LPCWSTR *this, __int64 a2, HKEY *a3)
{
  int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS Key; // eax
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  CallerIdentity *v11[3]; // [rsp+58h] [rbp-18h] BYREF
  HKEY v12; // [rsp+A0h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp+38h] BYREF

  v11[1] = (CallerIdentity *)-2LL;
  *a3 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, (void **)v11);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(v11[0], 0LL, (const unsigned __int16 *)0x2001F, &hKey);
    if ( StateHandle >= 0 )
    {
      phkResult = 0LL;
      v6 = RegCreateKeyExW(hKey, L"PersistedPickerData", 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, 0LL);
      StateHandle = v6;
      if ( v6 > 0 )
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        v12 = 0LL;
        v7 = RegCreateKeyExW(phkResult, this[1], 0, 0LL, 0, 0x2001Fu, 0LL, &v12, 0LL);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          Key = RegCreateKeyExW(v12, this[2], 0, 0LL, 0, 0x2001Fu, 0LL, a3, 0LL);
          StateHandle = Key;
          if ( Key > 0 )
            StateHandle = (unsigned __int16)Key | 0x80070000;
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v12);
      }
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
    }
    CloseState(v11[0]);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return (unsigned int)StateHandle;
}

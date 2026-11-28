/*
 * XREFs of ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C3384
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802C2BBC (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1802C2C90 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1802C34DC (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180392958 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::_GetPersistenceKey(LPCWSTR *this, __int64 a2, HKEY *a3)
{
  signed int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  HKEY *phkResult; // [rsp+20h] [rbp-20h]
  CallerIdentity *v11; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  HKEY v13; // [rsp+70h] [rbp+30h] BYREF
  HKEY v14; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, (void **)&v11);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(
                    v11,
                    0LL,
                    (const unsigned __int16 *)0x2001F,
                    (unsigned int)&hKey,
                    phkResult);
    if ( StateHandle >= 0 )
    {
      v14 = 0LL;
      v6 = RegOpenKeyExW(hKey, L"PersistedPickerData", 0, 0x20019u, &v14);
      StateHandle = v6;
      if ( v6 > 0 )
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        v13 = 0LL;
        v7 = RegOpenKeyExW(v14, this[1], 0, 0x20019u, &v13);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          v8 = RegOpenKeyExW(v13, this[2], 0, 0x20019u, a3);
          StateHandle = v8;
          if ( v8 > 0 )
            StateHandle = (unsigned __int16)v8 | 0x80070000;
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v13);
      }
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v14);
    }
    CloseState(v11);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return (unsigned int)StateHandle;
}

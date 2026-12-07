/*
 * XREFs of ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::_GetPersistenceKey(CPickerStatePersistence *this, __int64 a2, HKEY *a3)
{
  int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  CallerIdentity *v10; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  HKEY v12; // [rsp+70h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CallerIdentity **)this, (void **)&v10, (void **)a3);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(v10, 0LL, (const unsigned __int16 *)0x2001F, &hKey);
    if ( StateHandle >= 0 )
    {
      phkResult = 0LL;
      v6 = RegOpenKeyExW(hKey, L"PersistedPickerData", 0, 0x20019u, &phkResult);
      StateHandle = v6;
      if ( v6 > 0 )
      {
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      }
      if ( StateHandle >= 0 )
      {
        v12 = 0LL;
        v7 = RegOpenKeyExW(phkResult, *((LPCWSTR *)this + 1), 0, 0x20019u, &v12);
        StateHandle = v7;
        if ( v7 > 0 )
        {
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        }
        if ( StateHandle >= 0 )
        {
          v8 = RegOpenKeyExW(v12, *((LPCWSTR *)this + 2), 0, 0x20019u, a3);
          StateHandle = v8;
          if ( v8 > 0 )
          {
            StateHandle = (unsigned __int16)v8 | 0x80070000;
          }
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v12);
      }
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
    }
    CloseState((__int64)v10);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return (unsigned int)StateHandle;
}

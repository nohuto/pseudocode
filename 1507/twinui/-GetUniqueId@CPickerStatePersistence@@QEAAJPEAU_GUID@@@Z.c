/*
 * XREFs of ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x18043F950
 * Callers:
 *     ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x180415240 (-GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440470 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440614 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     SHRegGetGUID @ 0x18053BAA0 (SHRegGetGUID.c)
 *     SHRegSetGUID @ 0x18053BB74 (SHRegSetGUID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::GetUniqueId(CPickerStatePersistence *this, struct _GUID *a2)
{
  HRESULT PersistenceKey; // ebx
  unsigned int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // r8
  HKEY v9[2]; // [rsp+20h] [rbp-40h] BYREF
  GUID v10; // [rsp+30h] [rbp-30h] BYREF
  GUID pguid; // [rsp+40h] [rbp-20h] BYREF

  v9[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *a2 = GUID_NULL;
  v9[0] = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, 0x20019u, v9) < 0
    || (PersistenceKey = SHRegGetGUID(v9[0], 0LL, L"UniqueId", a2), PersistenceKey < 0) )
  {
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v9);
    PersistenceKey = CPickerStatePersistence::_CreatePersistenceKey(this, v5, v9);
    if ( PersistenceKey >= 0 )
    {
      PersistenceKey = CoCreateGuid(&pguid);
      if ( PersistenceKey >= 0 )
      {
        v10 = pguid;
        PersistenceKey = SHRegSetGUID(v9[0], v6, v7, &v10);
        if ( PersistenceKey >= 0 )
          *a2 = pguid;
      }
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v9);
  return (unsigned int)PersistenceKey;
}

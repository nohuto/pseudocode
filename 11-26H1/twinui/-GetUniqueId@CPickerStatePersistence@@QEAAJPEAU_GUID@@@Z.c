/*
 * XREFs of ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1802C2C90
 * Callers:
 *     ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x1802AF350 (-GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800F6548 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18018EB48 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C31F0 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C3384 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::GetUniqueId(CPickerStatePersistence *this, LPCLSID pclsid)
{
  int PersistenceKey; // ebx
  unsigned int v5; // edx
  HKEY v6; // rbx
  HKEY hkey[2]; // [rsp+20h] [rbp-49h] BYREF
  GUID rguid; // [rsp+30h] [rbp-39h] BYREF
  GUID pguid; // [rsp+40h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-19h] BYREF

  *pclsid = GUID_NULL;
  hkey[0] = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, (unsigned int)pclsid, hkey) < 0
    || (PersistenceKey = SHRegGetGUID(hkey[0], 0LL, L"UniqueId", pclsid), PersistenceKey < 0) )
  {
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hkey);
    PersistenceKey = CPickerStatePersistence::_CreatePersistenceKey(this, v5, hkey);
    if ( PersistenceKey >= 0 )
    {
      pguid = 0LL;
      PersistenceKey = CoCreateGuid(&pguid);
      if ( PersistenceKey >= 0 )
      {
        v6 = hkey[0];
        rguid = pguid;
        if ( StringFromGUID2(&rguid, sz, 39) )
        {
          PersistenceKey = SHRegSetString(v6, 0LL, L"UniqueId", (BYTE *)sz);
          if ( PersistenceKey >= 0 )
            *pclsid = pguid;
        }
        else
        {
          PersistenceKey = -2147467259;
        }
      }
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hkey);
  return (unsigned int)PersistenceKey;
}

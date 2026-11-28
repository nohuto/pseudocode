/*
 * XREFs of ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1803B0620
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1803B0158 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1803B0700 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY *a2)
{
  LSTATUS v3; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rcx
  signed int v5; // ebx
  DWORD v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+64h] [rbp+Ch]
  HKEY v9; // [rsp+70h] [rbp+18h] BYREF

  v8 = HIDWORD(this);
  v9 = 0LL;
  v7 = 0;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &v9,
         &v7);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( v7 == 1
      && (v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(v4, v9), v5 < 0) )
    {
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    else
    {
      *a2 = v9;
      v9 = 0LL;
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v9);
  return (unsigned int)v5;
}

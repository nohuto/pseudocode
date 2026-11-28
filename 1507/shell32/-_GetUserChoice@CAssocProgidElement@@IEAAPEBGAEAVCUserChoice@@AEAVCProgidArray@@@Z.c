/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x1800310F0
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030E24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180002494 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180005ADC (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18002E6C0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x180032170 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180032464 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800325A4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FreeMRUList @ 0x180061134 (FreeMRUList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     sub_1800BD180 @ 0x1800BD180 (sub_1800BD180.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802569CC (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 */

const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        const unsigned __int16 **this,
        LPCWSTR *a2,
        struct CProgidArray *a3)
{
  const unsigned __int16 *v3; // rsi
  __int64 (__fastcall *v7)(CUserChoiceForUrlAssociation *, const unsigned __int16 *); // rdi
  int v8; // eax
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  char v14; // r13
  const unsigned __int16 *v15; // rdx
  unsigned __int64 i; // r12
  HKEY v17; // rdi
  const WCHAR *FileNameW; // rax
  unsigned int v19; // r12d
  unsigned int j; // ebx
  HKEY v21; // r15
  const unsigned __int16 *v22; // rcx
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h]
  WCHAR pszStr2[266]; // [rsp+6Ch] [rbp-94h] BYREF

  v3 = 0LL;
  v7 = *(__int64 (__fastcall **)(CUserChoiceForUrlAssociation *, const unsigned __int16 *))*a2;
  if ( v7 == CUserChoiceForFileAssociation::Open )
  {
    v8 = CUserChoiceForFileAssociation::Open((CUserChoiceForFileAssociation *)a2, this[5]);
  }
  else if ( v7 == CUserChoiceForUrlAssociation::Open )
  {
    v8 = CUserChoiceForUrlAssociation::Open((CUserChoiceForUrlAssociation *)a2, this[5]);
  }
  else
  {
    v8 = v7((CUserChoiceForUrlAssociation *)a2, this[5]);
  }
  if ( v8 >= 0 )
  {
    v3 = a2[1];
    if ( v3 )
    {
      v3 = (unsigned __int8)sub_1800BD180(a2[1]) ? CProgidArray::FindOrAdd(a3, v3) : 0LL;
      if ( v3 )
        return v3;
    }
  }
  v9 = a2[3];
  if ( v9 && (unsigned __int8)sub_1800BD180(v9) )
  {
    *((_BYTE *)this + 200) = 0;
    return a2[3];
  }
  v10 = this[5];
  if ( this[23] )
    CProgidArray::EnumerateCapableUrlHandlers(a3, v10);
  else
    CProgidArray::EnumerateCapableFileHandlers(a3, v10);
  *((_BYTE *)this + 200) = 1;
  v11 = *((_QWORD *)a3 + 1);
  if ( !v11 )
  {
    v22 = L"Unknown";
    if ( (*((_BYTE *)this + 204) & 1) != 0 )
      return v3;
    return v22;
  }
  v12 = v11 - 1;
  if ( !v12 )
    return **(const unsigned __int16 ***)a3;
  if ( v12 == 1 )
  {
    if ( this[23] )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
  }
  else if ( this[23] )
  {
    v14 = 0;
    goto LABEL_40;
  }
  v15 = this[5];
  v14 = 1;
  v28 = 0;
  if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v27, v15)
    && (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v27) )
  {
    for ( i = 0LL; !v3 && i < *((_QWORD *)a3 + 1); ++i )
    {
      hkey = 0LL;
      pszPath = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&hkey);
      if ( (int)AssocElemCreateForClass(
                  &CLSID_AssocProgidElement,
                  *(_QWORD *)(*(_QWORD *)a3 + 8 * i),
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  &hkey) >= 0 )
      {
        v17 = hkey;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        v25 = -1LL;
        v26 = -1LL;
        if ( (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v17 + 24LL))(
               v17,
               33619975LL,
               0LL,
               &pszPath) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          if ( !StrCmpICW(FileNameW, pszStr2) )
            v3 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&hkey);
    }
  }
  if ( v27 )
    FreeMRUList();
LABEL_40:
  v19 = 0;
  for ( j = this[23] != 0LL; (unsigned __int64)j < *((_QWORD *)a3 + 1); ++j )
  {
    if ( v14 )
    {
      if ( v3 )
        return v3;
    }
    else if ( v19 >= 2 )
    {
      goto LABEL_53;
    }
    if ( (unsigned __int8)sub_1800BD180(*(LPCWSTR *)(*(_QWORD *)a3 + 8LL * j)) )
    {
      v21 = hkey;
      if ( hkey )
      {
        if ( SHRegGetValueW(hkey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) )
        {
          ++v19;
          v3 = *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * j);
        }
        RegCloseKey(v21);
      }
    }
  }
  if ( v14 )
    return v3;
LABEL_53:
  if ( v19 != 1 )
    return L"Undecided";
  return v3;
}

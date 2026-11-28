/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800035A8
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800026E8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800038F0 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800046E0 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180256ECC (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     sub_180258448 @ 0x180258448 (sub_180258448.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x180258648 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  unsigned int v8; // ebx
  LPWSTR FileNameW; // rax
  _QWORD *v10; // r14
  int v11; // edx
  GUID v12; // xmm0
  HKEY v13; // rdi
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD, GUID *, HKEY *); // r14
  int v16; // eax
  int v18; // eax
  const struct _GUID *v19; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v21; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 88) = a2;
  v8 = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              a3,
              -1LL) < 0 )
    return v8;
  FileNameW = PathFindFileNameW(a4);
  v10 = (_QWORD *)(a1 + 120);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              FileNameW,
              -1LL) < 0 )
    return v8;
  hKey = 0LL;
  *(_QWORD *)&v21.Data1 = 0LL;
  *(_QWORD *)v21.Data4 = 0LL;
  if ( a2 < -2 )
    goto LABEL_7;
  if ( a2 < 0 || a2 == 3 )
  {
    if ( a2 == -2 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v11) )
        return v8;
      OpenHKCRApplicationKey(*v10, 0LL, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey(*v10, 3LL, &hKey) >= 0 && a2 == 3 )
    {
      v13 = hKey;
      if ( !(unsigned int)sub_180258448(hKey, *(_QWORD *)(a1 + 96)) )
      {
        RegCloseKey(v13);
        v13 = 0LL;
      }
LABEL_27:
      if ( !v13 )
        return v8;
      goto LABEL_18;
    }
    v13 = hKey;
    goto LABEL_27;
  }
  if ( a2 != 4 )
  {
LABEL_7:
    v12 = CLSID_AssocFixedProgidElement;
    v13 = HKEY_CLASSES_ROOT;
LABEL_8:
    v21 = v12;
    goto LABEL_9;
  }
  v18 = OpenHKCRApplicationKey(*v10, 3LL, &hKey);
  v13 = hKey;
  if ( v18 >= 0 )
  {
LABEL_18:
    v12 = CLSID_AssocApplicationElement;
    a4 = 0LL;
    goto LABEL_8;
  }
LABEL_9:
  if ( v13 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 80);
    if ( (int)AssocElementCreateAndInitForOpenWith(&v21, a3, v13, a4, v19, (void **)(a1 + 80)) >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 80);
      hKey = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&hKey);
      v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)v14 + 64LL);
      if ( (char *)v15 == (char *)CAssocShellElement::QueryObject )
        v16 = CAssocShellElement::QueryObject(v14, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey);
      else
        v16 = v15(v14, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey);
      LOBYTE(v8) = v16 >= 0;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&hKey);
    }
    if ( v13 != HKEY_CLASSES_ROOT )
      RegCloseKey(v13);
  }
  return v8;
}

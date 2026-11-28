/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60
 * Callers:
 *     <none>
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18041CC04 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18041FDF4 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041FF48 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18043F7C0 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18052226C (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     IsItemUnderLibrary @ 0x1805230B0 (IsItemUnderLibrary.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  unsigned int i; // r15d
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // rsi
  int v8; // ebx
  IBindCtx *v9; // rcx
  __int64 v10[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  unsigned int v14; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+50h] BYREF
  LPBC v17; // [rsp+B8h] [rbp+58h] BYREF

  v10[1] = -2LL;
  if ( *((_BYTE *)this + 1480) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    if ( (*(int (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 5) + 112LL))((char *)this - 40, &v16) >= 0 )
    {
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v14) >= 0 )
      {
        for ( i = 0; i < v14; ++i )
        {
          v10[0] = 0LL;
          v3 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, i, v10) >= 0 )
          {
            v15 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(v10, &v15) >= 0 )
            {
              lpString1 = 0LL;
              v12 = 0LL;
              v13 = 0LL;
              v4 = v15;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              v12 = -1LL;
              v13 = -1LL;
              if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWCH *))(*(_QWORD *)v4 + 136LL))(
                     v4,
                     &PKEY_AppUserModel_ID,
                     &lpString1) >= 0
                && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 186), -1, 1) == 2 )
              {
                v17 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                if ( (int)BindCtx_CreateWithObjectParam((__int64)L"BindApplicationAsFolder", 0LL, &v17) >= 0
                  && (*(int (__fastcall **)(__int64, LPBC))(*(_QWORD *)v15 + 96LL))(v15, v17) >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
                  (**(void (__fastcall ***)(__int64, GUID *, char *))v15)(
                    v15,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (char *)this + 264);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    return;
  }
  v5 = *((_QWORD *)this + 47);
  v6 = *(_QWORD *)(v5 + 56);
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 33, v6);
    *((_BYTE *)this + 384) = 1;
    return;
  }
  if ( !*(_QWORD *)(v5 + 80)
    || (v7 = (__int64 *)((char *)this + 264),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33),
        (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*((_QWORD *)this + 47) + 80LL) + 32LL))(
          *(_QWORD *)(*((_QWORD *)this + 47) + 80LL),
          v7) < 0) )
  {
    v7 = (__int64 *)((char *)this + 264);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
    if ( CPickerStatePersistence::GetLastLocation(
           (CFilePickerController *)((char *)this + 320),
           (struct IShellItem **)this + 33) < 0
      || (int)CPickerController::_ValidatePersistedLocationForMode(this, (struct IShellItem *)*v7) < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      CPickerController::_MapFolderToPreferredLocation(
        v9,
        *(struct IShellItem **)(*((_QWORD *)this + 47) + 64LL),
        (struct IShellItem **)v7);
      return;
    }
    *((_BYTE *)this + 385) = 1;
  }
  v8 = CPickerController::_ValidateInitialLocation(this);
  if ( v8 < 0 )
    goto LABEL_29;
  if ( (unsigned int)IsItemUnderLibrary(*v7) && !(unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v8 = -2147467259;
  }
  if ( v8 < 0 )
    goto LABEL_29;
}

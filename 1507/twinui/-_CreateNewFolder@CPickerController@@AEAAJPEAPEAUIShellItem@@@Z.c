/*
 * XREFs of ?_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180419EDC
 * Callers:
 *     ?OnNewFolderCreate@CPickerController@@UEAAJXZ @ 0x180417020 (-OnNewFolderCreate@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DisplayCreateNewFolderError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z @ 0x18041A880 (-_DisplayCreateNewFolderError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18041BE2C (-_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_IsValidSaveName@CPickerController@@AEAAJPEBG@Z @ 0x18041CB78 (-_IsValidSaveName@CPickerController@@AEAAJPEBG@Z.c)
 *     CanDoNewFolderInFolder @ 0x1805237E4 (CanDoNewFolderInFolder.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CPickerController::_CreateNewFolder(CPickerController *this, struct IShellItem **ppvItem)
{
  HRESULT IsValidSaveName; // ebx
  __int64 v5; // rdi
  const unsigned __int16 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v9; // eax
  CPickerController *v10; // rcx
  volatile int *v11; // rdx
  __int64 v12; // rdi
  volatile int *v13; // rdx
  ITEMIDLIST *v14; // rcx
  LPVOID pv; // [rsp+90h] [rbp+38h] BYREF
  IShellFolder *psfParent; // [rsp+98h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A8h] [rbp+50h] BYREF

  *ppvItem = 0LL;
  if ( *((_QWORD *)this + 95) )
  {
    pv = 0LL;
    v5 = *((_QWORD *)this + 95);
    CoTaskMemFree(0LL);
    IsValidSaveName = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, &pv);
    if ( IsValidSaveName < 0 )
    {
LABEL_26:
      CoTaskMemFree(pv);
      return (unsigned int)IsValidSaveName;
    }
    if ( !(unsigned int)CanDoNewFolderInFolder(*((_QWORD *)this + 81)) )
    {
      IsValidSaveName = -2147217664;
LABEL_25:
      CPickerController::_DisplayCreateNewFolderError(
        this,
        IsValidSaveName,
        *((struct IShellItem **)this + 81),
        (const unsigned __int16 *)pv);
      goto LABEL_26;
    }
    v6 = (const unsigned __int16 *)pv;
    if ( pv )
    {
      if ( StrTrimW((PWSTR)pv, L" ") )
      {
        IsValidSaveName = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 95) + 32LL))(
                            *((_QWORD *)this + 95),
                            pv);
        if ( IsValidSaveName < 0 )
          goto LABEL_25;
      }
      v6 = (const unsigned __int16 *)pv;
    }
    IsValidSaveName = CPickerController::_IsValidSaveName(this, v6);
    if ( IsValidSaveName >= 0 )
    {
      v18 = 0LL;
      v7 = *((_QWORD *)this + 81);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      IsValidSaveName = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                          v7,
                          0LL,
                          &BHID_Storage,
                          &GUID_0000000b_0000_0000_c000_000000000046,
                          &v18);
      if ( IsValidSaveName >= 0 )
      {
        pidl = 0LL;
        v8 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64))(*(_QWORD *)v8 + 40LL))(v8, pv, 2LL);
        IsValidSaveName = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147286960 )
          {
            psfParent = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
            IsValidSaveName = CPickerController::_GetShellItemChild(
                                v10,
                                *((struct IShellItem **)this + 81),
                                (const unsigned __int16 *)pv,
                                (struct IShellItem **)&psfParent);
            if ( IsValidSaveName >= 0 )
              IsValidSaveName = (unsigned int)IShellItem_IsFolder((struct IShellItem *)psfParent) != 0
                              ? -2147286960
                              : -2147217662;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
          }
        }
        else
        {
          IsValidSaveName = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, 0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
        if ( IsValidSaveName >= 0 )
        {
          psfParent = 0LL;
          v12 = *((_QWORD *)this + 81);
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v11);
          IsValidSaveName = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v12 + 24LL))(
                              v12,
                              0LL,
                              &BHID_SFObject,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &psfParent);
          if ( IsValidSaveName >= 0 )
          {
            pidl = 0LL;
            IsValidSaveName = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, LPVOID, _QWORD, LPCITEMIDLIST *, _QWORD))psfParent->lpVtbl->ParseDisplayName)(
                                psfParent,
                                0LL,
                                0LL,
                                pv,
                                0LL,
                                &pidl,
                                0LL);
            if ( IsValidSaveName >= 0 )
              IsValidSaveName = SHCreateItemWithParent(
                                  0LL,
                                  psfParent,
                                  pidl,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)ppvItem);
            v14 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
            CoTaskMemFree(v14);
          }
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v13);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( IsValidSaveName >= 0 )
        goto LABEL_26;
    }
    goto LABEL_25;
  }
  return (unsigned int)-2147467259;
}

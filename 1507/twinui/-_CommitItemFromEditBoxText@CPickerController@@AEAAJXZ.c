/*
 * XREFs of ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC
 * Callers:
 *     ?_CommitSaveResult@CPickerController@@AEAAJXZ @ 0x180419364 (-_CommitSaveResult@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 *     ?_DisplaySaveError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z @ 0x18041AEDC (-_DisplaySaveError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z @ 0x18041BC3C (-_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z.c)
 *     ?_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18041BE2C (-_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_IsShellItemReadOnly@CPickerController@@AEAA_NPEAUIShellItem@@@Z @ 0x18041CB1C (-_IsShellItemReadOnly@CPickerController@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_IsValidSaveName@CPickerController@@AEAAJPEBG@Z @ 0x18041CB78 (-_IsValidSaveName@CPickerController@@AEAAJPEBG@Z.c)
 *     CanDoNewFileInFolder @ 0x1805236E8 (CanDoNewFileInFolder.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CPickerController::_CommitItemFromEditBoxText(CPickerController *this)
{
  HRESULT SaveFileNameFromEditBox; // ebx
  unsigned __int16 *v3; // rdi
  __int64 v4; // rsi
  LPCITEMIDLIST v5; // rsi
  int v6; // eax
  CPickerController *v7; // rcx
  CPickerController *v8; // rcx
  LPCITEMIDLIST v9; // rsi
  volatile int *v10; // rdx
  __int64 v11; // rsi
  volatile int *v12; // rdx
  ITEMIDLIST *v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  IShellFolder *psfParent; // [rsp+98h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *v19; // [rsp+A8h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  SaveFileNameFromEditBox = CPickerController::_GetSaveFileNameFromEditBox(this, 0LL, pv);
  v3 = (unsigned __int16 *)pv[0];
  if ( SaveFileNameFromEditBox < 0 )
    goto LABEL_27;
  if ( !(unsigned int)CanDoNewFileInFolder(*((_QWORD *)this + 81)) )
  {
    SaveFileNameFromEditBox = -2147217664;
LABEL_28:
    CPickerController::_DisplaySaveError(this, SaveFileNameFromEditBox, *((struct IShellItem **)this + 81), v3);
    goto LABEL_29;
  }
  SaveFileNameFromEditBox = CPickerController::_IsValidSaveName(this, v3);
  if ( SaveFileNameFromEditBox < 0 )
    goto LABEL_27;
  pidl = 0LL;
  v4 = *((_QWORD *)this + 81);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
  SaveFileNameFromEditBox = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, LPCITEMIDLIST *))(*(_QWORD *)v4 + 24LL))(
                              v4,
                              0LL,
                              &BHID_Storage,
                              &GUID_0000000b_0000_0000_c000_000000000046,
                              &pidl);
  if ( SaveFileNameFromEditBox >= 0 )
  {
    v15 = 0LL;
    v5 = pidl;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v6 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, unsigned __int16 *, __int64))(*(_QWORD *)&v5->mkid.cb + 24LL))(
           v5,
           v3,
           18LL);
    SaveFileNameFromEditBox = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147286960 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        SaveFileNameFromEditBox = CPickerController::_GetShellItemChild(
                                    v7,
                                    *((struct IShellItem **)this + 81),
                                    v3,
                                    &v19);
        if ( SaveFileNameFromEditBox >= 0 )
        {
          if ( (unsigned int)IShellItem_IsFolder(v19) )
          {
            SaveFileNameFromEditBox = -2147217663;
          }
          else
          {
            SaveFileNameFromEditBox = CPickerController::_ConfirmOverwriteFile(this, v3, (bool *)&psfParent);
            if ( SaveFileNameFromEditBox >= 0 )
            {
              if ( (_BYTE)psfParent )
              {
                if ( CPickerController::_IsShellItemReadOnly(v8, v19) )
                {
                  SaveFileNameFromEditBox = -2147018887;
                }
                else
                {
                  v9 = pidl;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
                  SaveFileNameFromEditBox = (*(__int64 (__fastcall **)(LPCITEMIDLIST, unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)&v9->mkid.cb + 24LL))(
                                              v9,
                                              v3,
                                              4114LL,
                                              0LL,
                                              0,
                                              &v15);
                  if ( SaveFileNameFromEditBox >= 0 )
                    SaveFileNameFromEditBox = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb
                                                                                               + 72LL))(
                                                pidl,
                                                0LL);
                }
              }
              else
              {
                SaveFileNameFromEditBox = -2147023673;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
    }
    else
    {
      SaveFileNameFromEditBox = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 72LL))(
                                  pidl,
                                  0LL);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
  if ( SaveFileNameFromEditBox < 0 )
    goto LABEL_27;
  psfParent = 0LL;
  v11 = *((_QWORD *)this + 81);
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v10);
  SaveFileNameFromEditBox = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v11 + 24LL))(
                              v11,
                              0LL,
                              &BHID_SFObject,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &psfParent);
  if ( SaveFileNameFromEditBox >= 0 )
  {
    pidl = 0LL;
    SaveFileNameFromEditBox = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))psfParent->lpVtbl->ParseDisplayName)(
                                psfParent,
                                0LL,
                                0LL,
                                v3,
                                0LL,
                                &pidl,
                                0LL);
    if ( SaveFileNameFromEditBox >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
      SaveFileNameFromEditBox = SHCreateItemWithParent(
                                  0LL,
                                  psfParent,
                                  pidl,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)this + 44);
    }
    v13 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v13);
  }
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v12);
  if ( SaveFileNameFromEditBox < 0 )
  {
LABEL_27:
    if ( SaveFileNameFromEditBox != -2147023673 )
      goto LABEL_28;
  }
LABEL_29:
  CoTaskMemFree(v3);
  return (unsigned int)SaveFileNameFromEditBox;
}

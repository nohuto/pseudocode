/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1803740A4
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x180374E48 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180371DB8 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x180371E5C (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18037246C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x180373400 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x180373948 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  signed int Error; // esi
  void *v3; // rdi
  IShellItem *v4; // rdi
  HMENU PopupMenu; // rax
  UINT_PTR i; // r15
  __int64 v7; // rbx
  HMENU v8; // rax
  __int64 v9; // r8
  const WCHAR *v10; // rdi
  signed int v11; // eax
  unsigned __int16 v13[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+48h] [rbp-C0h] BYREF
  void *v16; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellItem2 *v17; // [rsp+58h] [rbp-B0h] BYREF
  IShellItem *v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *Source; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v27; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v28[3]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v29[8]; // [rsp+C8h] [rbp-40h] BYREF
  _SHFILEOPSTRUCTW FileOp; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t Destination; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v32[526]; // [rsp+12Ah] [rbp+22h] BYREF
  wchar_t Buffer; // [rsp+338h] [rbp+230h] BYREF
  _BYTE v34[526]; // [rsp+33Ah] [rbp+232h] BYREF

  *((_BYTE *)this + 313) = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowCommandPromptOnWinX) )
  {
    *((_BYTE *)this + 313) = 1;
  }
  else if ( SHRegGetDWORDW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (const WCHAR *)L"DontUsePowerShellOnWinX",
              &v19) >= 0 )
  {
    *((_BYTE *)this + 313) = (_DWORD)v19 != 0;
  }
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  Error = SHGetKnownFolderItem(
            &FOLDERID_LocalAppData,
            KF_FLAG_DEFAULT,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&psiParent);
  if ( Error >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Error = SHCreateItemFromRelativeName(
              psiParent,
              L"Microsoft\\Windows\\WinX",
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
    if ( Error == -2147024894 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v18);
      if ( Error >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        Error = SHCreateItemFromRelativeName(
                  v18,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v16);
        if ( Error >= 0 )
        {
          v3 = v16;
          Source = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
          v21 = -1LL;
          v22 = -1LL;
          Error = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v3 + 40LL))(
                    v3,
                    2147844096LL,
                    &Source);
          if ( Error >= 0 )
          {
            Destination = 0;
            memset_0(v32, 0, 0x206uLL);
            if ( wcscpy_s(&Destination, 0x104uLL, Source) )
            {
              Error = -2147467259;
            }
            else
            {
              v4 = psiParent;
              v23 = 0LL;
              v24 = 0LL;
              v25 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
              v24 = -1LL;
              v25 = -1LL;
              Error = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v4->lpVtbl->GetDisplayName)(
                        v4,
                        2147844096LL,
                        &v23);
              if ( Error >= 0 )
              {
                Buffer = 0;
                memset_0(v34, 0, 0x206uLL);
                if ( swprintf_s(&Buffer, 0x104uLL, L"%s\\%s", v23, L"Microsoft\\Windows\\WinX") <= 0
                  || (FileOp.hwnd = 0LL,
                      memset_0(&FileOp.wFunc, 0, 0x30uLL),
                      FileOp.wFunc = 2,
                      FileOp.pFrom = (PCZZWSTR)&Destination,
                      FileOp.pTo = (PCZZWSTR)&Buffer,
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  Error = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  Error = SHCreateItemFromRelativeName(
                            psiParent,
                            L"Microsoft\\Windows\\WinX",
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&ppv);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v29, ppv, 32);
      Error = v29[0];
      if ( v29[0] >= 0 )
      {
        v17 = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v29, &v17) )
            break;
          if ( *((_QWORD *)this + 19) )
            CLauncherTipContextMenu::_AddSeparator(this);
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, (struct IShellItem *)v17);
          if ( Error < 0 )
            break;
          if ( *((_BYTE *)this + 290) )
          {
            Error = -2147467260;
            break;
          }
          Error = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v29);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      *((_QWORD *)this + 37) = PopupMenu;
      if ( PopupMenu )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_49;
      }
      for ( i = *((_QWORD *)this + 19); i; --i )
      {
        v26 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i - 8);
        v7 = v26;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
        AppendMenuW(*((HMENU *)this + 37), *(_BYTE *)(v7 + 8) != 0 ? 0x800 : 0, i, *(LPCWSTR *)(v7 + 16));
        if ( i == 2 )
        {
          v8 = CreatePopupMenu();
          *((_QWORD *)this + 38) = v8;
          Error = v8 ? 0 : ResultFromKnownLastError();
          if ( Error >= 0 )
          {
            memset(v28, 0, sizeof(v28));
            v10 = 0LL;
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x2AB2u,
                   v9,
                   (const unsigned __int16 **)&v27,
                   v13) )
            {
              v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v28,
                      (__int64)v27,
                      v13[0]);
              v10 = (const WCHAR *)v28[0];
              Error = v11;
            }
            if ( Error >= 0 )
              AppendMenuW(*((HMENU *)this + 37), 0x10u, *((unsigned int *)this + 76), v10);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)Error;
}

/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFolderMenu::_ComposeMenuFromEnumCommand(
        IUnknown **this,
        struct IEnumExplorerCommand *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  struct IShellItemArray *v9; // rdi
  int v12; // eax
  unsigned int v13; // ecx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, HKEY *, char **); // rbx
  unsigned __int64 i; // rcx
  char *v18; // rax
  char *v19; // r9
  int v20; // edx
  int v21; // r8d
  HKEY v22; // rcx
  _QWORD v25[3]; // [rsp+70h] [rbp-71h]
  IUnknown *v26; // [rsp+88h] [rbp-59h] BYREF
  int v27; // [rsp+90h] [rbp-51h] BYREF
  unsigned int v28; // [rsp+94h] [rbp-4Dh] BYREF
  int v29; // [rsp+98h] [rbp-49h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-39h] BYREF
  int v32; // [rsp+B0h] [rbp-31h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp-29h] BYREF
  char *v34; // [rsp+C0h] [rbp-21h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-19h]
  __int64 v36; // [rsp+D0h] [rbp-11h]

  v9 = a3;
  v28 = a7;
  v32 = 0;
  v26 = 0LL;
  v27 = 0;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, IUnknown **))a2->lpVtbl->Next)(a2, 1LL, &v26);
    v13 = v28;
    if ( v12 || v28 > a6 )
    {
      break;
    }
    v27 &= 3u;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v29 = 0;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v29) >= 0 && (v29 & 0x4000) != 0 )
      {
        v30 = 0LL;
        QueryInterface = v26->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
               v26,
               &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
               &v30) >= 0 )
        {
          hKey = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          v15 = v30;
          v16 = *(int (__fastcall **)(__int64, HKEY *, char **))(*(_QWORD *)v30 + 32LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v34);
          v35 = -1LL;
          v36 = -1LL;
          if ( v16(v15, &hKey, &v34) >= 0 )
          {
            v25[0] = L"Windows.menubar";
            v25[1] = L"Windows.previewpane";
            v25[2] = L"Windows.readingpane";
            for ( i = 0LL; i < 3; ++i )
            {
              v18 = (char *)v25[i];
              v19 = (char *)(v34 - v18);
              do
              {
                v20 = *(unsigned __int16 *)&v19[(_QWORD)v18];
                v21 = *(unsigned __int16 *)v18 - v20;
                if ( v21 )
                {
                  break;
                }
                v18 += 2;
              }
              while ( v20 );
              if ( !v21 )
              {
                v27 |= 8u;
                break;
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v34);
          v22 = hKey;
          hKey = 0LL;
          if ( v22 )
          {
            RegCloseKey(v22);
          }
          v9 = a3;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
    }
    CFolderMenu::_InsertCommandToMenu((unsigned __int64)this, v26, v9, a4, a5, a6, v28, &v32, &v27, 1, &v28);
    ((void (__fastcall *)(IUnknown *))v26->lpVtbl->Release)(v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v27 & 4) != 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a4);
    v13 = v28;
  }
  *a8 = v13;
  return 0LL;
}

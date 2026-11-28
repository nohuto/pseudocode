/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x18001B624
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x1800CEF84 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x18001A67C (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800918B0 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x18024A064 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct IUnknown *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  bool v11; // di
  int v12; // ebx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v13; // rcx
  int JumpListItemForSeparator; // eax
  int JumpListItemForArguments; // eax
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v20[2]; // [rsp+20h] [rbp-50h] BYREF
  PROPERTYKEY v21; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+38h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+48h] BYREF

  v24 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, _QWORD))QueryInterface)(
         a2,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v24) < 0 )
  {
    v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
    if ( v24 )
    {
      v24 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v19)[2])(v19);
    }
    return 2147942487LL;
  }
  else
  {
    v20[0] = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
    v8 = **v24;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
    v9 = v8(v7, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v20);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x165,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v9,
        v20[0]);
LABEL_14:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      return v10;
    }
    v25 = v20[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v11 = 0;
    pvar.vt = 0;
    v21 = PKEY_AppUserModel_IsDestListSeparator;
    v12 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v25 + 40LL))(v25, &v21, &pvar);
    if ( v12 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 11 )
          v11 = pvar.iVal == -1;
        else
          v12 = -2147352571;
      }
      else
      {
        v12 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    if ( v12 >= 0 && v11 )
    {
      JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForSeparator(
                                   v13,
                                   (const struct wil::PropertyStoreHelper *)&v25,
                                   a3);
      v10 = JumpListItemForSeparator;
      if ( JumpListItemForSeparator < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16B,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)JumpListItemForSeparator,
          v20[0]);
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v25);
        goto LABEL_14;
      }
    }
    else
    {
      JumpListItemForArguments = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
                                   this,
                                   (const struct wil::PropertyStoreHelper *)&v25,
                                   a3);
      v10 = JumpListItemForArguments;
      if ( JumpListItemForArguments < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x170,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)JumpListItemForArguments,
          v20[0]);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        v17 = v20[0];
        if ( v20[0] )
        {
          v20[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        if ( v24 )
        {
          v24 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v18)[2])(v18);
        }
        return v10;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    return 0LL;
  }
}

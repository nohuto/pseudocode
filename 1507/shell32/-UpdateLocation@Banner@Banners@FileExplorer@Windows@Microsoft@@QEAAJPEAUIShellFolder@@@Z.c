/*
 * XREFs of ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1805D6E3C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18001A120 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1805D7374 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ @ 0x1805D7D8C (-SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        struct IShellFolder *a2)
{
  char *v2; // r14
  int BannerDataForFolder; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HMODULE Library; // rdi
  const char *v8; // r9
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  DirectUI::Element *Descendent; // rsi
  __int64 v12; // r8
  const unsigned __int16 *v13; // rbx
  unsigned int v14; // edx
  int v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbp
  HBITMAP BitmapW; // rax
  HBITMAP v19; // rbx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v21; // rsi
  Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // rcx
  unsigned __int16 v24; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v26[3]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (char *)(this + 25);
  BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                          (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)this,
                          a2,
                          this + 25);
  v5 = BannerDataForFolder;
  if ( BannerDataForFolder >= 0 )
  {
    Library = LoadLibraryExW(*(LPCWSTR *)(*(_QWORD *)v2 + 24LL), 0LL, 2u);
    if ( !Library )
      return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                             retaddr,
                             (void *)0x2B,
                             (__int64)"shell\\shell32\\banners\\banner.cpp",
                             v8);
    v9 = StrToID(L"BannerText", v6);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    if ( Descendent )
    {
      v13 = 0LL;
      v14 = *(_DWORD *)(*(_QWORD *)v2 + 168LL);
      memset(v26, 0, sizeof(v26));
      if ( Windows::Internal::ResourceString::FindAndSize(Library, v14, v12, (const unsigned __int16 **)&v25, &v24) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v26,
          (__int64)v25,
          v24);
        v13 = (const unsigned __int16 *)v26[0];
      }
      v15 = DirectUI::Element::SetContentString(Descendent, v13);
      v5 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x31,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
LABEL_18:
        FreeLibrary(Library);
        return v5;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    }
    v16 = StrToID(L"BannerGraphic", v10);
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v16);
    if ( v17 )
    {
      BitmapW = LoadBitmapW(Library, (LPCWSTR)*(unsigned __int16 *)(*(_QWORD *)v2 + 172LL));
      v19 = BitmapW;
      if ( BitmapW )
      {
        Graphic = DirectUI::Value::CreateGraphic(BitmapW, 5u, 0xFFu, 0, 0, 0);
        v21 = Graphic;
        if ( Graphic )
        {
          DirectUI::Element::SetValue(
            v17,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
            1,
            Graphic);
          v19 = 0LL;
          DirectUI::Value::Release(v21);
        }
        if ( v19 )
          DeleteObject(v19);
      }
    }
    v22 = *(Microsoft::Windows::FileExplorer::Banners::BannerData **)v2;
    ++*((_DWORD *)v22 + 44);
    Microsoft::Windows::FileExplorer::Banners::BannerData::SaveState(v22);
    v5 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x28,
    (__int64)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)BannerDataForFolder);
  return v5;
}

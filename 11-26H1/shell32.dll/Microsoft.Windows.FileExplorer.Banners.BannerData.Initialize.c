/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        void **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // edi
  LPVOID pv[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)(this + 1),
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset(pv, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            pv,
            (wchar_t *)L"%s\\%s\\%s",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
            a2,
            a4);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             this + 4,
             HKEY_CURRENT_USER,
             (const WCHAR *)pv[0],
             L"contentId");
      if ( v9 >= 0 )
      {
        v11 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
                (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
                (const unsigned __int16 *)this[4],
                a3);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v9 = 0;
        }
        else
        {
          v9 = -2147023728;
          if ( v11 != -2147023728 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              113LL,
              (__int64)"shell\\shell32\\banners\\datamodel.cpp",
              (const char *)(unsigned int)v11);
            v9 = v12;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  }
  return (unsigned int)v9;
}

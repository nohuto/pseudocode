/*
 * XREFs of ?s_AppendAppStateString@CAppsFolder@@SAJPEBGKPEAPEAG@Z @ 0x18028160C
 * Callers:
 *     ?GetDisplayNameOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18002CBA0 (-GetDisplayNameOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?s_GetAppStateString@CAppsFolder@@SAJKPEAPEAG@Z @ 0x18028171C (-s_GetAppStateString@CAppsFolder@@SAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CAppsFolder::s_AppendAppStateString(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int AppStateString; // eax
  int v7; // ebx
  int v8; // eax
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  AppStateString = CAppsFolder::s_GetAppStateString(a2, &v14);
  v7 = AppStateString;
  if ( AppStateString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x205,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)AppStateString);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (__int64)&v11,
           (HINSTANCE)&_ImageBase,
           8570LL,
           a1,
           v14);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x209,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v8);
    if ( v7 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v7;
}

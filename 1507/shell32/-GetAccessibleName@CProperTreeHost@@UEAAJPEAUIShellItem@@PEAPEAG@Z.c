/*
 * XREFs of ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803E4730
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800B93F8 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::GetAccessibleName(
        CProperTreeHost *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // r8
  int v5; // ebx
  BSTR v6; // r8
  int v7; // eax
  unsigned __int16 v9; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-48h] BYREF
  OLECHAR *psz[3]; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v12[3]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !IShellItem_IsPinnedToQuickAccess(a2) )
    return 0LL;
  memset(v12, 0, sizeof(v12));
  v5 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          0xC8B9u,
          v4,
          (const unsigned __int16 **)&v10,
          &v9)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v12,
               (__int64)v10,
               v9),
        v5 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x80A,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  v6 = *a3;
  memset(psz, 0, sizeof(psz));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)psz,
         (__int64)v12[0],
         v6);
  v5 = v7;
  if ( v7 >= 0 )
  {
    SysFreeString(*a3);
    *a3 = SysAllocString(psz[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x80C,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v5;
}

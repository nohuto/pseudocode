/*
 * XREFs of ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x1802DDE04
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1802DD840 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800B2FEC (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802DDF84 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
        unsigned __int16 **a1,
        unsigned __int16 **a2)
{
  unsigned __int16 **v4; // rdx
  int CallingProcessAppId; // eax
  unsigned int PackageFamilyNameFromAppId; // ebx
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // rax
  const WCHAR *FileNameW; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  PCWSTR pszItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pszItem = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v17 = -1LL;
  v18 = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszItem, v4);
  PackageFamilyNameFromAppId = CallingProcessAppId;
  if ( CallingProcessAppId < 0 )
  {
    if ( CallingProcessAppId == -2147023728 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x103 )
      {
        FileNameW = PathFindFileNameW(Filename);
        PackageFamilyNameFromAppId = _AllocString<CTCoAllocPolicy>(v11, v10, FileNameW, a1);
      }
      else
      {
        PackageFamilyNameFromAppId = -2147024774;
      }
    }
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v7 = (unsigned __int16 *)pszItem;
    PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(pszItem, &v13);
    if ( (int)(PackageFamilyNameFromAppId + 0x80000000) < 0 || PackageFamilyNameFromAppId == -2147023728 )
    {
      v8 = v13;
      PackageFamilyNameFromAppId = 0;
      *a1 = v7;
      *a2 = v8;
      pszItem = 0LL;
      v18 = 0LL;
      v17 = 0LL;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  return PackageFamilyNameFromAppId;
}

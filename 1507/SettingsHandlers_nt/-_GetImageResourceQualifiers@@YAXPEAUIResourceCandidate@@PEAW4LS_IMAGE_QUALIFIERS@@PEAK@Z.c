/*
 * XREFs of ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180241A2C
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180241280 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000D91A (CoTaskMemFree_0.c)
 */

void __fastcall _GetImageResourceQualifiers(
        struct IResourceCandidate *a1,
        enum LS_IMAGE_QUALIFIERS *a2,
        unsigned int *a3)
{
  __int64 v4; // rax
  unsigned int i; // esi
  int v8; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  LPCWCH pszSrc; // [rsp+38h] [rbp-40h]
  unsigned int v11; // [rsp+80h] [rbp+8h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = *(_QWORD *)a1;
  *a3 = 100;
  if ( (*(int (__fastcall **)(struct IResourceCandidate *, unsigned int *))(v4 + 48))(a1, &v11) >= 0 )
  {
    for ( i = 0; !*(_DWORD *)a2; ++i )
    {
      if ( i >= v11 )
        break;
      memset_0(&lpString1, 0, 0x28uLL);
      if ( (*(int (__fastcall **)(struct IResourceCandidate *, _QWORD, LPCWCH *))(*(_QWORD *)a1 + 56LL))(
             a1,
             i,
             &lpString1) >= 0 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"contrast", -1, 1) == 2
          && CompareStringOrdinal(pszSrc, -1, L"white", -1, 1) == 2 )
        {
          *(_DWORD *)a2 |= 1u;
        }
        else if ( CompareStringOrdinal(lpString1, -1, L"scale", -1, 1) == 2 )
        {
          v8 = StrToIntW(pszSrc);
          *a3 = v8;
          if ( v8 )
            *(_DWORD *)a2 |= 2u;
          else
            *a3 = 100;
        }
        CoTaskMemFree_0((LPVOID)lpString1);
        CoTaskMemFree_0((LPVOID)pszSrc);
      }
    }
  }
}

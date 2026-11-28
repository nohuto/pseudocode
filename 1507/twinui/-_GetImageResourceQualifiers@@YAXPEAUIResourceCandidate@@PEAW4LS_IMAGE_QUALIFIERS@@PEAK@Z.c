/*
 * XREFs of ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180554DEC
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180553504 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall _GetImageResourceQualifiers(
        struct IResourceCandidate *a1,
        enum LS_IMAGE_QUALIFIERS *a2,
        unsigned int *a3)
{
  unsigned int i; // esi
  int v7; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  LPCWCH pszSrc; // [rsp+38h] [rbp-40h]
  unsigned int v10; // [rsp+80h] [rbp+8h] BYREF

  *(_DWORD *)a2 = 0;
  *a3 = 100;
  if ( (*(int (__fastcall **)(struct IResourceCandidate *, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v10) >= 0 )
  {
    for ( i = 0; !*(_DWORD *)a2; ++i )
    {
      if ( i >= v10 )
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
          v7 = StrToIntW(pszSrc);
          *a3 = v7;
          if ( v7 )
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

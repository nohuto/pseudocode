/*
 * XREFs of ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180398260
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180396C24 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _GetImageResourceQualifiers(
        struct IResourceCandidate *a1,
        enum LS_IMAGE_QUALIFIERS *a2,
        unsigned int *a3)
{
  __int64 v4; // rax
  unsigned int i; // edi
  __int64 v8; // rax
  int (__fastcall *v9)(struct IResourceCandidate *, _QWORD, LPCWCH *); // rax
  int v10; // eax
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  unsigned int v14; // [rsp+80h] [rbp+20h] BYREF

  *(_DWORD *)a2 = 0;
  *a3 = 100;
  v4 = *(_QWORD *)a1;
  v14 = 0;
  if ( (*(int (__fastcall **)(struct IResourceCandidate *, unsigned int *))(v4 + 48))(a1, &v14) >= 0 )
  {
    for ( i = 0; !*(_DWORD *)a2; ++i )
    {
      if ( i >= v14 )
        break;
      v13 = 0LL;
      v8 = *(_QWORD *)a1;
      *(_OWORD *)lpString1 = 0LL;
      v9 = *(int (__fastcall **)(struct IResourceCandidate *, _QWORD, LPCWCH *))(v8 + 56);
      v12 = 0LL;
      if ( v9(a1, i, lpString1) >= 0 )
      {
        if ( CompareStringOrdinal(lpString1[0], -1, L"contrast", -1, 1) == 2
          && CompareStringOrdinal(lpString1[1], -1, L"white", -1, 1) == 2 )
        {
          *(_DWORD *)a2 |= 1u;
        }
        else if ( CompareStringOrdinal(lpString1[0], -1, L"scale", -1, 1) == 2 )
        {
          v10 = StrToIntW(lpString1[1]);
          *a3 = v10;
          if ( v10 )
            *(_DWORD *)a2 |= 2u;
          else
            *a3 = 100;
        }
        CoTaskMemFree_0((LPVOID)lpString1[0]);
        CoTaskMemFree_0((LPVOID)lpString1[1]);
      }
    }
  }
}

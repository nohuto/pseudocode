/*
 * XREFs of ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1800A4344
 * Callers:
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A3700 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A3EB0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A42B0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180486EB0 (-_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CFSDropTarget::_AddVerbs(
        unsigned int *a1,
        int a2,
        int a3,
        UINT a4,
        UINT a5,
        UINT a6,
        unsigned int a7,
        struct FSMENUINFO *a8)
{
  UINT v12; // edx
  HMENU v13; // rcx
  UINT v14; // eax
  unsigned __int64 v15; // xmm0_8
  UINT v16; // edx
  UINT v17; // eax
  HMENU v18; // rcx
  UINT v19; // edx
  UINT v20; // eax
  HMENU v21; // rcx
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[128]; // [rsp+70h] [rbp-90h] BYREF

  if ( a8 )
  {
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    mi.dwTypeData = Buffer;
    *(_QWORD *)&mi.fMask = 51LL;
    if ( (a2 & 1) != 0 && (*(_BYTE *)a1 & 1) == 0 )
    {
      LoadStringW(g_hinst, a4 + 29696, Buffer, 128);
      v12 = *((_DWORD *)a8 + 2);
      v13 = *(HMENU *)a8;
      v14 = 0;
      mi.wID = a4;
      mi.dwItemData = 1LL;
      if ( a3 == 1 )
        v14 = 4096;
      mi.fState = v14;
      InsertMenuItemW(v13, v12, 1, &mi);
      v15 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)((char *)a8 + 8)), (__m128i)_xmm).m128i_u64[0];
      ++*((_DWORD *)a8 + 4);
      *((_QWORD *)a8 + 1) = v15;
    }
    if ( (a2 & 2) != 0 && (*(_BYTE *)a1 & 2) == 0 )
    {
      LoadStringW(g_hinst, a5 + 29696, Buffer, 128);
      v16 = *((_DWORD *)a8 + 3);
      v17 = 0;
      mi.wID = a5;
      mi.dwItemData = 2LL;
      if ( a3 == 2 )
        v17 = 4096;
      v18 = *(HMENU *)a8;
      mi.fState = v17;
      InsertMenuItemW(v18, v16, 1, &mi);
      *(_QWORD *)((char *)a8 + 12) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)((char *)a8 + 12)), (__m128i)_xmm).m128i_u64[0];
    }
    if ( (a2 & 4) != 0 && (*(_BYTE *)a1 & 4) == 0 )
    {
      LoadStringW(g_hinst, a6 + 29696, Buffer, 128);
      v19 = *((_DWORD *)a8 + 4);
      v20 = 0;
      mi.wID = a6;
      mi.dwItemData = 4LL;
      if ( a3 == 4 )
        v20 = 4096;
      v21 = *(HMENU *)a8;
      mi.fState = v20;
      InsertMenuItemW(v21, v19, 1, &mi);
      ++*((_DWORD *)a8 + 4);
    }
  }
  *a1 |= a2;
}

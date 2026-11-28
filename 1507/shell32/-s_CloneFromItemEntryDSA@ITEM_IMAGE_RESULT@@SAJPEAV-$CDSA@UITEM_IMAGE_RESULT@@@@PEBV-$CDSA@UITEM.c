/*
 * XREFs of ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x1802B0478
 * Callers:
 *     ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x1802AE5A8 (-Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z @ 0x180268004 (-GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(HDSA *a1, HDSA *a2, __int64 a3)
{
  int SystemIcon; // esi
  __int64 v4; // rbx
  int v7; // r14d
  HDSA v8; // rax
  int i; // r15d
  __m128i *ItemPtr; // rax
  __int64 v11; // rdi
  __m128i v12; // xmm0
  int v13; // esi
  __m128i pitem; // [rsp+30h] [rbp-50h] BYREF
  __m128i v17; // [rsp+40h] [rbp-40h]
  int v18; // [rsp+50h] [rbp-30h]
  char v19; // [rsp+54h] [rbp-2Ch]
  int v20; // [rsp+58h] [rbp-28h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h]

  SystemIcon = 0;
  v4 = a3;
  if ( *a2 )
    v7 = *(_DWORD *)*a2;
  else
    v7 = 0;
  if ( v7 > 0 )
  {
    v8 = g_pfn_DSA_Create(64, v7);
    *a1 = v8;
    if ( v8 )
    {
      for ( i = 0; i < v7; ++i )
      {
        ItemPtr = (__m128i *)g_pfn_DSA_GetItemPtr(*a2, i);
        v11 = *(_QWORD *)(v4 + 72);
        pitem = *ItemPtr;
        v12 = ItemPtr[1];
        v18 = 0;
        v20 = -1;
        v17 = v12;
        v21 = 0LL;
        v19 = 1;
        v13 = _mm_cvtsi128_si32(pitem);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        LOBYTE(v13) = (*((_BYTE *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*(_QWORD *)(a3 + 16) + 16LL), v13) + 4) & 4) != 0;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 72) + 32LL))(*(_QWORD *)(a3 + 72));
        v4 = a3;
        v19 = v13;
        SystemIcon = CThumbnailLookupTable::GetSystemIcon((CThumbnailLookupTable *)a3, pitem.m128i_i32[0], &v20);
        if ( SystemIcon >= 0 )
        {
          SystemIcon = DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
          if ( SystemIcon >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem.m128i_i64[1] + 8LL))(pitem.m128i_i64[1]);
            if ( v17.m128i_i64[0] )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17.m128i_i64[0] + 8LL))(v17.m128i_i64[0]);
            v4 = a3;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)SystemIcon;
}

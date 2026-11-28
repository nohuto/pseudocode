/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1804511BC
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_6733a7b983502a298881ac1a1bff514b_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_6733a7b983502a298881ac1a1bff514b_@@@Z @ 0x18044FEB0 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_6733a7b983502a298881ac1a1bff.c)
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_c25621d76c5225f9c15971e0121f2ff6_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_c25621d76c5225f9c15971e0121f2ff6_@@@Z @ 0x18044FF54 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_c25621d76c5225f9c15971e0121f.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1804512E4 (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAh.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
        struct IObjectArray *a1,
        struct SEARCH_TYPEAHEAD_ITEM **a2,
        unsigned int *a3)
{
  struct ISearchTypeAheadResult *v3; // rbx
  struct IObjectArrayVtbl *lpVtbl; // rax
  int v6; // esi
  unsigned int v7; // r14d
  struct ISearchTypeAheadResult *v8; // r12
  unsigned int i; // r15d
  void *v11; // [rsp+70h] [rbp+48h] BYREF
  struct SEARCH_TYPEAHEAD_ITEM **v12; // [rsp+78h] [rbp+50h]
  unsigned int *v13; // [rsp+80h] [rbp+58h]
  struct ISearchTypeAheadResult *v14; // [rsp+88h] [rbp+60h] BYREF

  v13 = a3;
  v12 = a2;
  v3 = 0LL;
  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, void **))lpVtbl->GetCount)(a1, &v11);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( is_mul_ok((unsigned int)v11, 0x40uLL) )
    {
      v6 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v11, 1, (unsigned __int64)(unsigned int)v11 << 6, (void **)&v14);
      if ( v6 < 0 )
      {
        v3 = v14;
      }
      else
      {
        v7 = 0;
        v8 = v14;
        for ( i = 0; i < (unsigned int)v11; ++i )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct ISearchTypeAheadResult **))a1->lpVtbl->GetAt)(
                 a1,
                 i,
                 &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
                 &v14) >= 0
            && CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
                 v14,
                 (struct ISearchTypeAheadResult *)((char *)v8 + 64 * (unsigned __int64)v7)) >= 0 )
          {
            ++v7;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        *v12 = v8;
        *v13 = v7;
      }
    }
    else
    {
      v6 = -2147024362;
    }
    CoTaskMemFree(v3);
  }
  return (unsigned int)v6;
}

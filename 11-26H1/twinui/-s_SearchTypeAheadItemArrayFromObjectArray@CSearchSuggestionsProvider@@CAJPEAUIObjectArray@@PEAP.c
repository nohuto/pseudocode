/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1802DE024
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00377e_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_a95fec8a84d9c093855208333b00377e_@@@Z @ 0x1802DCE14 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00.c)
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f77172940_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_aec159daf75c9a566e43618f77172940_@@@Z @ 0x1802DCF14 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f7717.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1802DE13C (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAh.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
        struct IObjectArray *a1,
        struct SEARCH_TYPEAHEAD_ITEM **a2,
        unsigned int *a3)
{
  struct IObjectArrayVtbl *lpVtbl; // rax
  int v6; // edi
  struct ISearchTypeAheadResult *v7; // r15
  void *v8; // rcx
  int v9; // eax
  unsigned int v10; // esi
  unsigned int i; // r14d
  struct IObjectArrayVtbl *v12; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  struct SEARCH_TYPEAHEAD_ITEM **v14; // rax
  unsigned __int64 v16; // [rsp+80h] [rbp+48h] BYREF
  struct SEARCH_TYPEAHEAD_ITEM **v17; // [rsp+88h] [rbp+50h]
  struct ISearchTypeAheadResult *v18; // [rsp+90h] [rbp+58h] BYREF
  unsigned __int64 v19; // [rsp+98h] [rbp+60h] BYREF

  v17 = a2;
  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  LODWORD(v16) = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned __int64 *))lpVtbl->GetCount)(a1, &v16);
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    v7 = 0LL;
    v19 = 0LL;
    v6 = ULongLongMult((unsigned int)v16, 0x40uLL, &v19);
    if ( v6 >= 0 )
    {
      v9 = CTCoAllocPolicy::Alloc(v8, 1, v19, (void **)&v18);
      v7 = v18;
      v6 = v9;
    }
    if ( v6 >= 0 )
    {
      v10 = 0;
      for ( i = 0; i < (unsigned int)v16; ++i )
      {
        v12 = a1->lpVtbl;
        v18 = 0LL;
        GetAt = v12->GetAt;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct ISearchTypeAheadResult **))GetAt)(
               a1,
               i,
               &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
               &v18) >= 0
          && CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
               v18,
               (struct ISearchTypeAheadResult *)((char *)v7 + 64 * (unsigned __int64)v10)) >= 0 )
        {
          ++v10;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      v14 = v17;
      v18 = 0LL;
      *a3 = v10;
      *v14 = v7;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v18);
  }
  return (unsigned int)v6;
}

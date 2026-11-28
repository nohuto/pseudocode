/*
 * XREFs of ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F2AA8
 * Callers:
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x18022C278 (-_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x18039C3E8 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetViewItem(
        CPreviewTitleAreaInner *this,
        const struct _GUID *a2,
        void **a3)
{
  IUnknown *v3; // rcx
  HRESULT v5; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v3 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(v3, &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v5 >= 0 )
  {
    punk = 0LL;
    v5 = (*(__int64 (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetItemFromObject(punk, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}

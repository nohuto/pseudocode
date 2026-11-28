/*
 * XREFs of ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180266E30
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x180266A84 (CreateSearchOnAnyFolder.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802F1E64 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x180244960 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AdjustFolderType(struct _GUID *a1, const unsigned __int16 *a2, __int64 a3, struct _GUID *a4)
{
  const wchar_t *v5; // rdi
  bool v7; // al
  const wchar_t *v8; // rdx
  IUnknown *ppunk; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  GUID v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF

  v5 = L"SearchResults";
  *a4 = *a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl) )
  {
    v7 = _(a1, FOLDERTYPEID_Downloads);
    v8 = L"SearchResults_60945864";
    if ( !v7 )
      v8 = L"SearchResults";
    v5 = v8;
  }
  ppunk = 0LL;
  v11 = FOLDERTYPEID_Invalid;
  if ( (int)SHGetFolderTypeDescription(a1, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &ppunk) >= 0 )
  {
    punk = 0LL;
    v12 = 0LL;
    while ( ((int (__fastcall *)(IUnknown *, __int128 *))ppunk->lpVtbl[1].QueryInterface)(ppunk, &v12) >= 0
         && (int)SHGetFolderTypeDescription(&v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &punk) >= 0 )
    {
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *, const wchar_t *, GUID *))ppunk->lpVtbl[1].AddRef)(ppunk, v5, &v11);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  if ( !_(&FOLDERTYPEID_Invalid, &v11) )
    *a4 = v11;
}

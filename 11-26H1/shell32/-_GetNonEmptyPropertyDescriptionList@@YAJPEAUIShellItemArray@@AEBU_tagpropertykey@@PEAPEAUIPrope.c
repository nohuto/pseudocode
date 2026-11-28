/*
 * XREFs of ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18039C210
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039BD3C (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039E92C (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetNonEmptyPropertyDescriptionList(
        struct IShellItemArray *a1,
        const struct _tagpropertykey *a2,
        struct IPropertyDescriptionList **a3)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, const PROPERTYKEY *, GUID *, __int64 *))lpVtbl->GetPropertyDescriptionList)(
         a1,
         &PKEY_PropList_PreviewTitle,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v7);
  if ( v5 >= 0 )
  {
    v8 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyDescriptionList **))v7)(
               v7,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               a3);
      else
        v5 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

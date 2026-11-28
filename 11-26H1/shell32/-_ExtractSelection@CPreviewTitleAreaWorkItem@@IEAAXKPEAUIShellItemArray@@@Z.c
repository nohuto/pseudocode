/*
 * XREFs of ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039E92C
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18039DB90 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18039C210 (-_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPrope.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z @ 0x18039DD94 (-_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18039E450 (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::_ExtractSelection(
        CPreviewTitleAreaWorkItem *this,
        unsigned int a2,
        struct IShellItemArray *a3)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  const struct _tagpropertykey *v7; // rdx
  struct IShellItemArrayVtbl *v8; // rax
  unsigned int i; // edi
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyDescription *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v12; // [rsp+40h] [rbp-20h] BYREF
  struct IPropertyStore *v13; // [rsp+48h] [rbp-18h] BYREF

  lpVtbl = a3->lpVtbl;
  v13 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItemArray *, __int64, GUID *, struct IPropertyStore **))lpVtbl->GetPropertyStore)(
         a3,
         96LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v13) >= 0 )
  {
    if ( a2 == 1 )
    {
      ppv = 0LL;
      if ( (int)_GetNonEmptyPropertyDescriptionList(a3, v7, (struct IPropertyDescriptionList **)&ppv) >= 0
        || PSGetPropertyDescriptionListFromString(
             L"prop:System.ItemNameDisplay",
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             &ppv) >= 0 )
      {
        v8 = a3->lpVtbl;
        v12 = 0LL;
        if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v8->GetItemAt)(a3, 0LL, &v12) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            v11 = 0LL;
            if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v11) >= 0 )
            {
              if ( (int)CPreviewTitleAreaWorkItem::_AddTitleToPropArray(this, v12, v13, v11) >= 0 )
                ++*((_DWORD *)this + 22);
              ((void (__fastcall *)(struct IPropertyDescription *))v11->lpVtbl->Release)(v11);
            }
          }
          ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( (int)CPreviewTitleAreaWorkItem::_AddFileCount(this, a2) >= 0 )
    {
      ++*((_DWORD *)this + 22);
    }
    ((void (__fastcall *)(struct IPropertyStore *))v13->lpVtbl->Release)(v13);
  }
}

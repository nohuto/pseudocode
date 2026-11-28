/*
 * XREFs of ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180158354
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FA75C (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ConfirmationInterruptElement::_SetItemDetails(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, _QWORD, LPVOID *); // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  void *v9; // rcx
  LPVOID v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v14,
                                   &v11);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (int)CreateInfoTipFromItem2(
                v14,
                v11,
                &PKEY_PropList_FileOperationPrompt,
                0LL,
                &GUID_00021500_0000_0000_c000_000000000046,
                &v12) >= 0
      || ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_00021500_0000_0000_c000_000000000046,
           &v12) >= 0 )
    {
      pv = 0LL;
      v5 = v12;
      v6 = *(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 24LL);
      CoTaskMemFree(0LL);
      if ( v6(v5, 0LL, &pv) < 0 )
      {
        ParentAndChildIDListFromItem = 0;
      }
      else
      {
        v7 = StrToID(L"eltItemProps");
        Descendent = DirectUI::Element::FindDescendent(this, v7);
        ParentAndChildIDListFromItem = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      }
      CoTaskMemFree(pv);
    }
    else
    {
      ParentAndChildIDListFromItem = 0;
    }
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v9 = v11;
  v11 = 0LL;
  CoTaskMemFree(v9);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)ParentAndChildIDListFromItem;
}

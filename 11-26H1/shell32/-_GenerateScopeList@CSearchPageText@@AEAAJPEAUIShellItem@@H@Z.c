/*
 * XREFs of ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1803C2844
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803C23C0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1803C2604 (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18033E5A4 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1803C2604 (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchPageText::_GenerateScopeList(CSearchPageText *this, struct IShellItem *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  struct IShellItemVtbl *v11; // rax
  struct IShellItemArray *v13; // [rsp+30h] [rbp-40h] BYREF
  struct IScope *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  void *v16[2]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h] BYREF

  v17 = 0;
  v6 = IsAutoList(a2, (struct ICompositionProcessor *)a2, &v17);
  if ( v6 >= 0 && v17 )
  {
    if ( a3 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(
             &GUID_f235ce7d_b143_4d4f_ad93_64e48d53a5fb,
             0LL,
             1u,
             &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
             (LPVOID *)&ppv) >= 0 )
      {
        v13 = 0LL;
        v7 = *(_QWORD *)ppv;
        *(GUID *)v16 = GUID_4f800859_0bd6_4e63_bbdc_38d3b616ca48;
        if ( (*(int (__fastcall **)(struct IScope *, void **, _QWORD, GUID *, struct IShellItemArray **))(v7 + 24))(
               ppv,
               v16,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v13) >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          v17 = 0;
          if ( ((unsigned int (__fastcall *)(struct IShellItem *, struct IShellItemArray *, __int64, int *))lpVtbl->Compare)(
                 a2,
                 v13,
                 0x10000000LL,
                 &v17) == 1 )
          {
            v16[0] = 0LL;
            if ( SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v16) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
          }
          else
          {
            v9 = StrToID(L"Currently");
            Descendent = DirectUI::Element::FindDescendent(this, v9);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
          }
          ((void (__fastcall *)(struct IShellItemArray *))v13->lpVtbl->Release)(v13);
        }
        (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v11 = a2->lpVtbl;
    v15 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v11->BindToHandler)(
           a2,
           0LL,
           &BHID_SFViewObject,
           &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
           &v15);
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      v13 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IScope **, struct IShellItemArray **))(*(_QWORD *)v15 + 24LL))(
             v15,
             2LL,
             0LL,
             &ppv,
             &v13);
      if ( v6 >= 0 )
      {
        v6 = CSearchPageText::_CheckSingleSubQuery(this, ppv, v13, 0);
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v6;
}

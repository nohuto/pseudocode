/*
 * XREFs of ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1803EAF3C
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803EAD40 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1803EB1B4 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x1803EB0BC (-_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1803EB1B4 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CSearchPageText::_CheckSingleSubQuery(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3,
        int a4)
{
  int ScopeList; // esi
  BOOL v7; // ebp
  struct IShellItem *v10; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+28h] [rbp-50h] BYREF

  ScopeList = 0;
  v7 = a3 != 0LL;
  if ( a2 )
  {
    if ( !a3 )
      return 1;
    ScopeList = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 64LL))(
                  a2,
                  0LL,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &v10);
    if ( ScopeList >= 0 )
    {
      ScopeList = ((__int64 (__fastcall *)(struct IShellItem *, int *))v10->lpVtbl->BindToHandler)(v10, &v11);
      if ( ScopeList >= 0 )
        v7 = v11 == 0;
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
  }
  if ( v7 )
  {
    ScopeList = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v11);
    if ( ScopeList < 0 )
      return (unsigned int)ScopeList;
    if ( v11 == 1 )
    {
      ScopeList = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a3->lpVtbl->GetItemAt)(
                    a3,
                    0LL,
                    &v10);
      if ( ScopeList < 0 )
        return (unsigned int)ScopeList;
      ScopeList = CSearchPageText::_CheckSubQueryStack(this, v10);
      if ( ScopeList >= 0 )
        ScopeList = CSearchPageText::_GenerateScopeList(this, v10, a4);
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      v7 = 0;
    }
  }
  if ( ScopeList >= 0 )
    return !v7;
  return (unsigned int)ScopeList;
}

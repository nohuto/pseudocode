/*
 * XREFs of ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288D0C
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027AF90 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 */

__int64 __fastcall CDefView::_ShouldReparentItem(LPCITEMIDLIST *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v3; // eax
  unsigned int v4; // r14d
  HRESULT v5; // eax
  int v6; // eax
  __int64 v7; // rsi
  unsigned int i; // r15d
  __int64 v9; // rsi
  __int64 *v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int UnaliasedItem; // eax
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  int v17; // [rsp+28h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  void *v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pidl2 = 0LL;
  v3 = SHILCloneParent(a2, &pidl2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( ILIsEqual(this[89], pidl2) )
    {
      v4 = 1;
      goto LABEL_31;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(pidl2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38A7,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v5);
LABEL_30:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      goto LABEL_31;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
    v6 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&this[66]->mkid.cb)(
           this[66],
           &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
           &v21);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38A9,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v6);
LABEL_29:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
      goto LABEL_30;
    }
    v20 = 0LL;
    v7 = v21;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v20) >= 0 )
    {
      v16 = 0LL;
      for ( i = 0; ; ++i )
      {
        v9 = v20;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, i, &v16) < 0 )
          break;
        if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v16 + 56LL))(
               v16,
               ppv,
               0x20000000LL,
               &v17) >= 0
          && !v17 )
        {
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
          v4 = 0;
          goto LABEL_28;
        }
      }
      v10 = &v16;
      goto LABEL_27;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
    v11 = SHCreateItemFromIDList(this[89], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v19);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
      UnaliasedItem = GetUnaliasedItem((__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19, v12, v13, &v16);
      v4 = UnaliasedItem;
      if ( UnaliasedItem >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v16 + 56LL))(
               v16,
               ppv,
               0x20000000LL,
               &v17) < 0
          || v17 )
        {
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
          v10 = (__int64 *)&v19;
LABEL_27:
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v10);
          v4 = -2147467259;
          goto LABEL_28;
        }
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x38BE,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)UnaliasedItem);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38BB,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v19);
LABEL_28:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v20);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x38A2,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v3);
LABEL_31:
  CoTaskMemFree((LPVOID)pidl2);
  return v4;
}

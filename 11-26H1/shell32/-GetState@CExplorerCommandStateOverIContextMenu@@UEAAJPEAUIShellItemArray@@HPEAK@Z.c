/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180038920
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180038524 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180038880 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800391D4 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAA_NXZ @ 0x180214C34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExplorerCommandStateOverIContextMenu::GetState(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  HRESULT IsHandlerAvailable; // ebx
  HRESULT v9; // eax
  HMENU PopupMenu; // rdi
  const unsigned __int16 *v11; // r9
  UINT MenuIndexForCanonicalVerb; // esi
  bool v14; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  struct IDataObject *v16[2]; // [rsp+50h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61100238>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61100238>::GetImpl'::`2'::impl)
    || a3 )
  {
    if ( !*((_DWORD *)this + 24) )
      return (unsigned int)-2147418113;
    v14 = 0;
    IsHandlerAvailable = CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
                           (CExplorerCommandStateOverIContextMenu *)((char *)this - 16),
                           a2,
                           &v14);
    if ( IsHandlerAvailable < 0 || !v14 )
      return (unsigned int)IsHandlerAvailable;
    punk = 0LL;
    IsHandlerAvailable = SHCoCreateInstance(
                           0LL,
                           (const CLSID *)((char *)this + 72),
                           0LL,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)&punk);
    if ( IsHandlerAvailable < 0 )
    {
LABEL_20:
      if ( punk )
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return (unsigned int)IsHandlerAvailable;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v16[0] = 0LL;
    if ( a2 )
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             v16);
    else
      v9 = SHCreateDataObject(0LL, 0, 0LL, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, (void **)v16);
    IsHandlerAvailable = v9;
    if ( v9 < 0
      || (IsHandlerAvailable = IShellExtInit_Initialize(punk, 0LL, v16[0], 0LL), IsHandlerAvailable < 0)
      || (PopupMenu = CreatePopupMenu()) == 0LL
      && (IsHandlerAvailable = ResultFromKnownLastError(), IsHandlerAvailable < 0) )
    {
LABEL_18:
      IUnknown_SetSite(punk, 0LL);
      if ( v16[0] )
        ((void (__fastcall *)(struct IDataObject *))v16[0]->lpVtbl->Release)(v16[0]);
      goto LABEL_20;
    }
    IsHandlerAvailable = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           PopupMenu,
                           0LL,
                           1LL,
                           0x7FFF,
                           256);
    if ( IsHandlerAvailable >= 0 )
    {
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 11);
      if ( !v11 )
      {
        MenuIndexForCanonicalVerb = 0;
        goto LABEL_14;
      }
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, v11);
      if ( MenuIndexForCanonicalVerb != -1 )
      {
LABEL_14:
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 1;
        if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) && (mii.fState & 3) == 0 )
          *a4 = 0;
      }
    }
    DestroyMenu(PopupMenu);
    goto LABEL_18;
  }
  return 2147483658LL;
}

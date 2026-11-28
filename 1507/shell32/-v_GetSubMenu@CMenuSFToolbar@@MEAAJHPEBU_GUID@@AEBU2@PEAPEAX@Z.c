/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ @ 0x18005E68C (--0CMenuBand@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053F890 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180548FF0 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180549F40 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054AAB8 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x18054D048 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetSubMenu(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuSFToolbar *v5; // rdi
  struct IBDATA *v9; // rax
  struct IBDATA *v10; // r15
  HRESULT SubMenu; // esi
  __int64 v12; // rax
  _QWORD *v13; // rax
  const struct _ITEMID_CHILD *v14; // rdx
  int v15; // eax
  int v16; // ebx
  CMenuBand *v17; // rax
  struct IShellMenu *v18; // r14
  const struct _ITEMID_CHILD **v19; // rax
  const struct _ITEMID_CHILD *v20; // rdx
  __int64 v21; // rdi
  const struct _ITEMID_CHILD **v22; // rax
  const struct _ITEMID_CHILD *v23; // rsi
  LPITEMIDLIST v24; // rax
  __int64 v25; // rdi
  __int64 v26; // r8
  unsigned int v27; // edi
  __int64 v28; // rax
  void *v29; // rcx
  int v31; // [rsp+30h] [rbp-51h]
  int v32; // [rsp+34h] [rbp-4Dh]
  HKEY hKey; // [rsp+38h] [rbp-49h]
  LPITEMIDLIST pv; // [rsp+48h] [rbp-39h]
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+50h] [rbp-31h]
  BOOL v38[2]; // [rsp+60h] [rbp-21h] BYREF
  BOOL v39[2]; // [rsp+68h] [rbp-19h] BYREF
  __int16 v40; // [rsp+70h] [rbp-11h] BYREF
  __int64 v41; // [rsp+78h] [rbp-9h]

  v5 = (CMenuSFToolbar *)((char *)this - 368);
  v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 368), a2, 0LL);
  *a5 = 0LL;
  v10 = v9;
  SubMenu = -2147023728;
  if ( v9 )
  {
    if ( (*((_BYTE *)v9 + 12) & 8) != 0 )
    {
      SubMenu = CMenuData::GetSubMenu(v9, a3, a4, a5);
      if ( SubMenu < 0 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
        if ( !v12 )
        {
          v13 = (_QWORD *)*((_QWORD *)v10 + 3);
          v14 = v13 ? (const struct _ITEMID_CHILD *)*v13 : 0LL;
          v15 = CMenuSFToolbar::CallCB(v5, v14, 8u, (__int64)a4, (__int64)a5);
          SubMenu = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v32 = 1;
            if ( v15 )
            {
              SubMenu = -2147467259;
              v17 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              if ( v17 )
                v17 = CMenuBand::CMenuBand(v17);
              if ( v17 )
                v18 = (struct IShellMenu *)((char *)v17 + 112);
              else
                v18 = 0LL;
              if ( v18 )
              {
                v19 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v19 )
                  v20 = *v19;
                else
                  v20 = 0LL;
                if ( (unsigned int)CMenuSFToolbar::CallCB(v5, v20, 8u, (__int64)&IID_IShellMenuCallback, (__int64)v38) == 1 )
                {
                  v21 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  *(_QWORD *)v38 = v21;
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                  v5 = (CMenuSFToolbar *)((char *)this - 368);
                }
                v22 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v22 )
                  v23 = *v22;
                else
                  v23 = 0LL;
                v36 = v23;
                hKey = CMenuSFToolbar::_GetKey(v5, v23);
                v31 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                v24 = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v23);
                v25 = *((_QWORD *)this - 20);
                *(_QWORD *)v39 = 0LL;
                pv = v24;
                SubMenu = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v25 + 40LL))(
                            v25,
                            v23,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            v39);
                if ( (unsigned int)SHGetAttributesWithBindCtx(
                                     *((IShellFolder **)this - 20),
                                     (const ITEMIDLIST *)v36,
                                     v26,
                                     536936448) == 536936448 )
                {
                  if ( hKey )
                  {
                    RegCloseKey(hKey);
                    hKey = 0LL;
                  }
                  v31 &= ~0x40000000u;
                  *(_QWORD *)v38 = 0LL;
                  v32 = 0;
                }
                v27 = *(_DWORD *)(*((_QWORD *)this + 5) + 244LL);
                if ( v27 == -1 )
                  v27 = a2;
                ((void (__fastcall *)(struct IShellMenu *, _QWORD, __int64, _QWORD, int))v18->lpVtbl->Initialize)(
                  v18,
                  *(_QWORD *)v38,
                  0xFFFFFFFFLL,
                  v27,
                  v31);
                if ( *(_QWORD *)v39 )
                {
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, _QWORD, LPITEMIDLIST, HKEY, int))v18->lpVtbl->SetShellFolder)(
                              v18,
                              *(_QWORD *)v39,
                              pv,
                              hKey,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                                v18,
                                a4,
                                a5);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v39 + 16LL))(*(_QWORD *)v39);
                }
                CoTaskMemFree(pv);
                CMenuToolbarBase::_SetMenuBand(this, v18);
                ((void (__fastcall *)(struct IShellMenu *))v18->lpVtbl->Release)(v18);
                if ( *(_QWORD *)v38 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v38 + 16LL))(*(_QWORD *)v38);
                v16 = v32;
              }
            }
            if ( *a5 )
            {
              if ( v16 )
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
              v40 = 13;
              v41 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v40, 0LL);
              v28 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v28 + 272) )
              {
                v40 = 0x4000;
                v29 = *a5;
                v41 = *(_QWORD *)(v28 + 272);
                IUnknown_Exec(v29, &CLSID_MenuBand, 18LL, 0LL, &v40, 0LL);
              }
            }
          }
        }
      }
    }
    IBDATA::Release(v10);
  }
  return (unsigned int)SubMenu;
}

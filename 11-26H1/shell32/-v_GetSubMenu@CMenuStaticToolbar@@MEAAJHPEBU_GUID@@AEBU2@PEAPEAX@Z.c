/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18019C990
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1801484E0 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x18019CC7C (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x1801AD9F8 (--0CMenuBand@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180567778 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        HMENU *this,
        UINT a2,
        GUID *guidService,
        const struct _GUID *a4,
        void **ppvOut)
{
  IUnknown **v9; // rax
  IUnknown **v10; // r13
  IUnknown *v11; // rcx
  HRESULT Service; // eax
  int v13; // ebx
  __int64 v14; // rax
  CMenuBand *v15; // rax
  CMenuBand *v16; // rcx
  __int64 v17; // rdi
  HMENU v18; // rdx
  __int64 v19; // r9
  IUnknown *v20; // rdi
  __int128 v22; // [rsp+38h] [rbp-69h] BYREF
  __int64 v23; // [rsp+48h] [rbp-59h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
  v10 = v9;
  *ppvOut = 0LL;
  if ( !v9 )
    return (unsigned int)-2147023728;
  v11 = *v9;
  if ( *v9 )
  {
    if ( guidService )
      Service = IUnknown_QueryService(v11, guidService, a4, ppvOut);
    else
      Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                  v11,
                  a4,
                  ppvOut);
    v13 = Service;
    if ( Service >= 0 )
      return (unsigned int)v13;
  }
  else
  {
    v13 = -2147467262;
  }
  if ( ((_BYTE)v10[1] & 8) != 0 )
  {
    v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
      v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
    if ( !v14 )
    {
      v13 = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 7u, (__int64)a4, (__int64)ppvOut);
      if ( v13 )
      {
        v13 = -2147024882;
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 6;
        if ( GetMenuItemInfoW(this[40], a2, 0, &mii) )
        {
          if ( mii.hSubMenu )
          {
            v15 = (CMenuBand *)operator new(0x160uLL);
            v16 = v15 ? CMenuBand::CMenuBand(v15) : 0LL;
            v17 = ((unsigned __int64)v16 + 112) & -(__int64)(v16 != 0LL);
            if ( v17 )
            {
              v18 = this[5];
              v19 = *((unsigned int *)v18 + 61);
              if ( (_DWORD)v19 == -1 )
                v19 = a2;
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v17 + 24LL))(
                      v17,
                      *((_QWORD *)v18 + 36),
                      a2,
                      v19,
                      0x10000000);
              if ( v13 >= 0 )
              {
                v13 = (*(__int64 (__fastcall **)(__int64, HMENU, HMENU, __int64))(*(_QWORD *)v17 + 56LL))(
                        v17,
                        mii.hSubMenu,
                        this[37],
                        268435457LL);
                if ( v13 >= 0 )
                  v13 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v17)(v17, a4, ppvOut);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
        }
      }
      v20 = (IUnknown *)*ppvOut;
      if ( *ppvOut )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)v10);
        *v10 = v20;
        ((void (__fastcall *)(IUnknown *))v20->lpVtbl->AddRef)(v20);
        v22 = 0LL;
        v23 = 0LL;
        LOWORD(v22) = 13;
        *((_QWORD *)&v22 + 1) = *((_QWORD *)this[5] + 35);
        IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 17LL, 0LL, &v22, 0LL);
        LOWORD(v22) = 0x4000;
        *((_QWORD *)&v22 + 1) = *((_QWORD *)this[5] + 34);
        IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 18LL, 0LL, &v22, 0LL);
        CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, (struct IShellMenu *)*ppvOut);
      }
    }
  }
  return (unsigned int)v13;
}

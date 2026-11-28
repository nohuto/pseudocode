/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C584C
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803C4520 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803C684C (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800665F4 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803C2EAC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x1803C6764 (-_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialog::_GetLocationDisplayInfo(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int a3,
        void ***a4)
{
  IUnknown **v7; // r12
  int v8; // r13d
  void **v9; // rax
  void **v10; // rbx
  int v11; // edi
  __int64 v12; // rcx
  struct IBindCtx *v13; // rdx
  const struct _GUID *v14; // r8
  int v17; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v18; // [rsp+40h] [rbp-20h] BYREF
  void **v19; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v17 = 0;
  if ( a3 == 1 )
  {
    v7 = (IUnknown **)(a1 + 272);
    v8 = *(_DWORD *)(a1 + 188);
  }
  else if ( a3 == 2 )
  {
    v7 = (IUnknown **)(a1 + 280);
    v8 = *(_DWORD *)(a1 + 192);
  }
  else
  {
    v7 = 0LL;
    v8 = 1;
    if ( a3 == 3 )
      goto LABEL_4;
  }
  if ( *v7
    && !((unsigned int (__fastcall *)(struct IUnknown *, IUnknown *, __int64, int *))a2->lpVtbl[2].AddRef)(
          a2,
          *v7,
          0x10000000LL,
          &v17) )
  {
    return 1;
  }
LABEL_4:
  v9 = (void **)operator new(0x10uLL);
  v10 = v9;
  v19 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, void **))a2->lpVtbl[1].Release)(a2, 2148007937LL, v9);
    if ( v11 < 0 )
      goto LABEL_25;
    if ( a3 == 3 || v8 )
      goto LABEL_18;
    CProgressDialog::_UpdateDisplayPathFlag(a1, a2, a3);
    v12 = 188LL;
    if ( a3 != 1 )
      v12 = 192LL;
    if ( *(_DWORD *)(a1 + v12) )
      goto LABEL_18;
    v19 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void ***))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v19) < 0
      || (LODWORD(v18) = 0,
          (*((int (__fastcall **)(void **, const PROPERTYKEY *, struct IUnknown **))*v19 + 20))(
            v19,
            &PKEY_Volume_IsRoot,
            &v18) < 0)
      || !(_DWORD)v18 )
    {
      v18 = 0LL;
      if ( (int)GetUnaliasedItem((struct IShellItem *)a2, v13, v14, (void **)&v18) < 0 )
        ATL::AtlComPtrAssign(&v18, a2);
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, void **))v18->lpVtbl[1].Release)(
              v18,
              2147794944LL,
              v10 + 1);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    if ( v11 >= 0 )
    {
LABEL_18:
      *a4 = v10;
      if ( a3 != 3 )
        IUnknown_Set(v7, a2);
    }
    else
    {
LABEL_25:
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

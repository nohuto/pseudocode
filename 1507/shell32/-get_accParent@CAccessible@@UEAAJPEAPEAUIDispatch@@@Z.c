/*
 * XREFs of ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180545930
 * Callers:
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180543AE4 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180543F4C (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CAccessible::get_accParent(IUnknown **this, struct IDispatch **a2)
{
  HRESULT v4; // esi
  void *v6; // rdi
  IUnknown *v7; // rcx
  HWND Parent; // rax
  IUnknown *v9; // rdi
  VARIANTARG v10; // [rsp+30h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-21h] BYREF
  void *v13; // [rsp+60h] [rbp-19h] BYREF
  HWND hwnd; // [rsp+68h] [rbp-11h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-9h] BYREF
  BOOL v16; // [rsp+78h] [rbp-1h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v18[4]; // [rsp+98h] [rbp+1Fh] BYREF
  _BYTE v19[4]; // [rsp+9Ch] [rbp+23h] BYREF

  *a2 = 0LL;
  v4 = -2147352573;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 2 )
    {
      if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 4 )
        return IUnknown_QueryService(
                 this[11],
                 (const GUID *const)&SID_SMenuPopup,
                 &GUID_00020400_0000_0000_c000_000000000046,
                 (void **)a2);
      return v4;
    }
    if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))this[11]->lpVtbl[2].QueryInterface)(
           this[11],
           &GUID_00000000_0000_0000_c000_000000000046,
           &punk) < 0 )
      return v4;
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_SMenuBandParent,
           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
           &ppvOut) >= 0 )
    {
      memset(&pvarg.decVal.Hi32, 0, 20);
      *(_DWORD *)&pvarg.vt = 3;
      v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvOut + 144LL))(ppvOut, &pvarg);
      if ( v4 >= 0 )
      {
        v10 = pvarg;
        v4 = (*(__int64 (__fastcall **)(void *, VARIANTARG *, struct IDispatch **))(*(_QWORD *)ppvOut + 72LL))(
               ppvOut,
               &v10,
               a2);
      }
      VariantClear(&pvarg);
      v6 = ppvOut;
LABEL_14:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_21:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return v4;
    }
    v4 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_ITopViewHost,
           &GUID_00000114_0000_0000_c000_000000000046,
           &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v13 + 24LL))(v13, &hwnd);
      if ( v4 >= 0 )
        v4 = AccessibleObjectFromWindow(hwnd, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
      v6 = v13;
      goto LABEL_14;
    }
    ((void (__fastcall *)(IUnknown *, HWND *, _BYTE *, _BYTE *, BOOL *))this[11]->lpVtbl[2].AddRef)(
      this[11],
      &hwnd,
      v18,
      v19,
      &v16);
    v7 = this[12];
    if ( v7 && v16 )
    {
      if ( IUnknown_GetWindow(v7, &phwnd) < 0 )
        goto LABEL_20;
      Parent = GetParent(phwnd);
      v4 = AccessibleObjectFromWindow(Parent, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
    }
    if ( v4 >= 0 )
      goto LABEL_21;
LABEL_20:
    *a2 = 0LL;
    v4 = 1;
    goto LABEL_21;
  }
  v9 = this[5];
  if ( !v9 )
    return v4;
  return ((__int64 (__fastcall *)(IUnknown *, struct IDispatch **))v9->lpVtbl[2].AddRef)(this[5], a2);
}

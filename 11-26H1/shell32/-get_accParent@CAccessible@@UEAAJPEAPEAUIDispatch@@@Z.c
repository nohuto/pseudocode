/*
 * XREFs of ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180563F30
 * Callers:
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180562164 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805625C0 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CAccessible::get_accParent(IUnknown **this, struct IDispatch **a2)
{
  IUnknown *v5; // rcx
  HRESULT v6; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  IUnknown *v9; // rcx
  IUnknown *v10; // rcx
  HWND Parent; // rax
  IUnknown *v12; // rcx
  VARIANTARG v13; // [rsp+30h] [rbp-39h] BYREF
  HWND hwnd; // [rsp+50h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-11h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-9h] BYREF
  void *v17; // [rsp+68h] [rbp-1h] BYREF
  HWND phwnd; // [rsp+70h] [rbp+7h] BYREF
  int v19; // [rsp+78h] [rbp+Fh] BYREF
  int v20; // [rsp+7Ch] [rbp+13h] BYREF
  int v21; // [rsp+80h] [rbp+17h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp+1Fh] BYREF

  *a2 = 0LL;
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
      return -2147352573;
    }
    v5 = this[11];
    punk = 0LL;
    v6 = -2147352573;
    if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v5->lpVtbl[2].QueryInterface)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           &punk) < 0 )
      return v6;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_SMenuBandParent,
           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
           &ppvOut) < 0 )
    {
      v17 = 0LL;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_ITopViewHost,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v17) < 0 )
      {
        v9 = this[11];
        v21 = 0;
        LODWORD(hwnd) = 0;
        v20 = 0;
        v19 = 0;
        if ( ((int (__fastcall *)(IUnknown *, HWND *, int *, int *, int *))v9->lpVtbl[2].AddRef)(
               v9,
               &hwnd,
               &v21,
               &v20,
               &v19) < 0
          || (v10 = this[12]) == 0LL
          || !v19
          || (phwnd = 0LL, IUnknown_GetWindow(v10, &phwnd) < 0)
          || (Parent = GetParent(phwnd),
              v6 = AccessibleObjectFromWindow(Parent, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2),
              v6 < 0) )
        {
          *a2 = 0LL;
          v6 = 1;
        }
        goto LABEL_21;
      }
      hwnd = 0LL;
      v6 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hwnd);
      if ( v6 >= 0 )
        v6 = AccessibleObjectFromWindow(hwnd, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
      v8 = v17;
    }
    else
    {
      *(_DWORD *)&pvarg.vt = 3;
      memset(&pvarg.decVal.Hi32, 0, 20);
      v6 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvOut + 144LL))(ppvOut, &pvarg);
      if ( v6 >= 0 )
      {
        v7 = *(_QWORD *)ppvOut;
        v13 = pvarg;
        v6 = (*(__int64 (__fastcall **)(void *, VARIANTARG *, struct IDispatch **))(v7 + 72))(ppvOut, &v13, a2);
      }
      VariantClear(&pvarg);
      v8 = ppvOut;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_21:
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    return v6;
  }
  v12 = this[5];
  if ( v12 )
    return ((__int64 (__fastcall *)(IUnknown *))v12->lpVtbl[2].AddRef)(v12);
  return -2147352573;
}

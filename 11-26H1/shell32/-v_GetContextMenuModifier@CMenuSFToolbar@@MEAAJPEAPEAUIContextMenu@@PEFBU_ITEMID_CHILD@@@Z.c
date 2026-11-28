/*
 * XREFs of ?v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z @ 0x18056E1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805692E0 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetContextMenuModifier(
        CMenuSFToolbar *this,
        struct IContextMenu **a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // rax
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IContextMenu **); // rbx
  HWND HWNDForUIObject; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct IContextMenu *v13; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v16; // [rsp+58h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 52);
  v16 = a3;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         (IUnknown *)(-(__int64)(v3 != 0) & (v3 + 40)),
         (const GUID *const)&SID_SMenuBandContextMenuModifier,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut);
  if ( !v6 )
  {
    v15 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_000214e8_0000_0000_c000_000000000046,
           &v15);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 27);
      v13 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IContextMenu **))(*(_QWORD *)v7 + 80LL);
      HWNDForUIObject = CMenuSFToolbar::GetHWNDForUIObject(this);
      v6 = v8(v7, HWNDForUIObject, 1LL, &v16, &GUID_0000010e_0000_0000_c000_000000000046, 0LL, &v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IContextMenu *, _QWORD))(*(_QWORD *)v15 + 24LL))(
               v15,
               0LL,
               v13,
               0LL);
        ((void (__fastcall *)(struct IContextMenu *))v13->lpVtbl->Release)(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v6 >= 0 )
      {
        v10 = (__int64)*a2;
        v13 = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, __int64, struct IContextMenu **))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               v10,
               &v13);
        if ( v6 >= 0 )
        {
          v11 = (__int64)*a2;
          *a2 = v13;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}

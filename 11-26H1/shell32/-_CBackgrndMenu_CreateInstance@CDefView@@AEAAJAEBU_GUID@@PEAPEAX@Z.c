/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0E14
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D09D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FCC (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1800D14F0 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x1800D15A4 (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800D1660 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  CContextMenuOnContextMenuArray *v9; // rax
  CContextMenuOnContextMenuArray *v11; // rax
  unsigned int v12; // r8d
  CContextMenuOnContextMenuArray *v13; // rdi
  struct IContextMenu *v14[2]; // [rsp+30h] [rbp-30h] BYREF
  struct IContextMenu *v15; // [rsp+40h] [rbp-20h] BYREF
  void *v16; // [rsp+48h] [rbp-18h] BYREF
  struct IContextMenu *v17; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v16 = 0LL;
  v6 = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v16);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 88);
    v8 = *((_QWORD *)this + 89);
    v15 = 0LL;
    if ( !v7 )
      v7 = *((_QWORD *)this + 78);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
           v7,
           v8,
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v15) < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v16)(v16, a2, a3);
    }
    else
    {
      v14[0] = (struct IContextMenu *)v16;
      v14[1] = v15;
      v17 = 0LL;
      v9 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 && (v11 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v9), (v13 = v11) != 0LL) )
      {
        v6 = CContextMenuOnContextMenuArray::Initialize(v11, v14, v12);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, struct IContextMenu **))v13)(
                 v13,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &v17);
        (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( v6 >= 0 )
        {
          v6 = CDefView::_TryModifyMenu(this, v17, 1, a2, (void **)a3);
          ((void (__fastcall *)(struct IContextMenu *))v17->lpVtbl->Release)(v17);
        }
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(struct IContextMenu *))v15->lpVtbl->Release)(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v6;
}

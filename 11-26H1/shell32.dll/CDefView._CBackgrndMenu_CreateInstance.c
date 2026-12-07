/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  CContextMenuOnContextMenuArray *v9; // rax
  CContextMenuOnContextMenuArray *v11; // rax
  CContextMenuOnContextMenuArray *v12; // rdi
  struct IContextMenu *v13[2]; // [rsp+30h] [rbp-30h] BYREF
  struct IContextMenu *v14; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF
  struct IContextMenu *v16; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v15 = 0LL;
  v6 = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v15);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 88);
    v8 = *((_QWORD *)this + 89);
    v14 = 0LL;
    if ( !v7 )
    {
      v7 = *((_QWORD *)this + 78);
    }
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
           v7,
           v8,
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v14) < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v15)(v15, a2, a3);
    }
    else
    {
      v13[0] = (struct IContextMenu *)v15;
      v13[1] = v14;
      v16 = 0LL;
      v9 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 && (v11 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v9), (v12 = v11) != 0LL) )
      {
        v6 = CContextMenuOnContextMenuArray::Initialize(v11, v13);
        if ( v6 >= 0 )
        {
          v6 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, struct IContextMenu **))v12)(
                 v12,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &v16);
        }
        (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( v6 >= 0 )
        {
          v6 = CDefView::_TryModifyMenu(this, v16, 1, a2, (void **)a3);
          ((void (__fastcall *)(struct IContextMenu *))v16->lpVtbl->Release)(v16);
        }
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(struct IContextMenu *))v14->lpVtbl->Release)(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Create_MultiItemsDefaultCommand(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  HWND v10; // r15
  int ContextMenuOfFirstItem; // edi
  CSimpleUICommand *v12; // rax
  CSimpleUICommand *v13; // rbx
  unsigned int v14; // r14d
  struct IContextMenu *v15; // rdi
  unsigned int v17; // [rsp+40h] [rbp-30h] BYREF
  CSimpleUICommand *v18; // [rsp+48h] [rbp-28h]
  HWND phwnd; // [rsp+50h] [rbp-20h] BYREF
  struct IContextMenu *v20; // [rsp+58h] [rbp-18h] BYREF

  *a6 = 0LL;
  phwnd = 0LL;
  GetWindowFromSite(a2, &phwnd);
  v10 = phwnd;
  v20 = 0LL;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a3, phwnd, 0LL, &v20);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    phwnd = 0LL;
    v17 = 0;
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(
                               a1,
                               a2,
                               0LL,
                               v20,
                               a4,
                               (struct CSimpleTaskItem **)&phwnd,
                               &v17);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      v12 = (CSimpleUICommand *)operator new(0x50uLL);
      v13 = v12;
      v18 = v12;
      if ( !v12 )
      {
        goto LABEL_8;
      }
      v14 = v17;
      v15 = v20;
      CSimpleUICommand::CSimpleUICommand(v12, a2, (struct CSimpleTaskItem *)phwnd);
      *(_QWORD *)v13 = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v13 + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
      *((_QWORD *)v13 + 7) = v15;
      if ( v15 )
      {
        ((void (__fastcall *)(struct IContextMenu *))v15->lpVtbl->AddRef)(v15);
      }
      *((_QWORD *)v13 + 8) = v10;
      *((_DWORD *)v13 + 18) = v14;
      if ( v13 )
      {
        ContextMenuOfFirstItem = (**(__int64 (__fastcall ***)(CSimpleUICommand *, GUID *, void **))v13)(
                                   v13,
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   a6);
        (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else
      {
LABEL_8:
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release((CSimpleTaskItem *)phwnd);
    }
    ((void (__fastcall *)(struct IContextMenu *))v20->lpVtbl->Release)(v20);
  }
  return (unsigned int)ContextMenuOfFirstItem;
}

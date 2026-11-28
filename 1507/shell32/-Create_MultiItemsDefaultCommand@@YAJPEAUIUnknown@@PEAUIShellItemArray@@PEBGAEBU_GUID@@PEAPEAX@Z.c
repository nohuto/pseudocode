/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180237590
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802378A4 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180239640 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EDD0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ??0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMenu@@I@Z @ 0x180236F24 (--0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMe.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18023B0B4 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x18023B978 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 */

__int64 __fastcall Create_MultiItemsDefaultCommand(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HWND v8; // rbp
  int ContextMenuOfFirstItem; // esi
  CMultiItemsDefaultCommand *v10; // rax
  CMultiItemsDefaultCommand *v11; // rdi
  unsigned int v13; // [rsp+30h] [rbp-58h] BYREF
  BOOL v14[2]; // [rsp+38h] [rbp-50h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-48h] BYREF
  struct IContextMenu *v16; // [rsp+48h] [rbp-40h] BYREF

  *a5 = 0LL;
  GetWindowFromSite(a1, &phwnd);
  v8 = phwnd;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, phwnd, 0LL, &v16);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(a1, 0LL, v16, a3, (struct CSimpleTaskItem **)v14, &v13);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      v10 = (CMultiItemsDefaultCommand *)DirectUI::HAllocAndZero((DirectUI *)0x58);
      if ( v10 )
        v11 = CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(
                v10,
                a1,
                v8,
                *(struct CSimpleTaskItem **)v14,
                v16,
                v13);
      else
        v11 = 0LL;
      if ( v11 )
      {
        ContextMenuOfFirstItem = (**(__int64 (__fastcall ***)(CMultiItemsDefaultCommand *, GUID *, void **))v11)(
                                   v11,
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   a5);
        (*(void (__fastcall **)(CMultiItemsDefaultCommand *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      else
      {
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release(*(CSimpleTaskItem **)v14);
    }
    ((void (__fastcall *)(struct IContextMenu *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)ContextMenuOfFirstItem;
}

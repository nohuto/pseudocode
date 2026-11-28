/*
 * XREFs of ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802378A4
 * Callers:
 *     EnumCommonTasks @ 0x18023FC50 (EnumCommonTasks.c)
 * Callees:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18000261C (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x18022E94C (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EDD0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180237590 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802377AC (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18023B0B4 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18023BDE0 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHGetItemArrayOfSelection @ 0x1804EE774 (SHGetItemArrayOfSelection.c)
 */

__int64 __fastcall EnumOpenTasks(struct IUnknown *a1, struct IUICommand **a2)
{
  int v4; // r15d
  const struct _GUID *v5; // r9
  const unsigned __int16 *v6; // r8
  int OpenWithSimpleTaskItem; // ebx
  __int64 v8; // r8
  struct IEnumUICommand *v9; // r9
  struct IEnumAssocHandlers *v10; // rdi
  int SingleItemSplitDefaultCommand; // eax
  const struct _GUID *SecuritySet; // [rsp+20h] [rbp-40h]
  struct IShellItem *v14; // [rsp+30h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-28h] BYREF
  BOOL v16[2]; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItemArray *v17; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( (int)SHGetItemArrayOfSelection(a1, 0LL, 16LL, &v17) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v17, &v18) >= 0
    && v18 )
  {
    v4 = 0;
    ppwsz = 0LL;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v17->lpVtbl->GetItemAt)(
           v17,
           0LL,
           &v14) >= 0 )
    {
      _GetIconPath(v14, &ppwsz);
      if ( v18 == 1
        && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))v14->lpVtbl->BindToHandler)(
             v14,
             0LL,
             &BHID_EnumAssocHandlers,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             v16) >= 0 )
      {
        v4 = IsAssocHandlerNumberMoreThan(0, *(struct IEnumAssocHandlers **)v16);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
      }
    }
    v6 = ppwsz;
    if ( !ppwsz )
    {
      SHStrDupW(L"imageres.dll,-15", &ppwsz);
      v6 = ppwsz;
    }
    if ( v18 == 1 )
    {
      OpenWithSimpleTaskItem = _CreateOpenWithSimpleTaskItem(a1, v17, 0LL, v6, (struct CSimpleTaskItem **)v16, 0LL);
      if ( OpenWithSimpleTaskItem >= 0 )
      {
        v10 = *(struct IEnumAssocHandlers **)v16;
        if ( v4 )
          SingleItemSplitDefaultCommand = Create_SingleItemSplitDefaultCommand(
                                            a1,
                                            *(struct CSimpleTaskItem **)v16,
                                            v14,
                                            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                            (void **)a2);
        else
          SingleItemSplitDefaultCommand = Create_SimpleUICommand(
                                            0LL,
                                            *(struct CSimpleTaskItem **)v16,
                                            v8,
                                            v9,
                                            SecuritySet,
                                            (void **)a2);
        OpenWithSimpleTaskItem = SingleItemSplitDefaultCommand;
        CSimpleTaskItem::Release((CSimpleTaskItem *)v10);
      }
    }
    else
    {
      OpenWithSimpleTaskItem = Create_MultiItemsDefaultCommand(a1, v17, v6, v5, (void **)a2);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IShellItemArray>((__int64 *)&v14);
  }
  else
  {
    OpenWithSimpleTaskItem = -2147467259;
  }
  SafeRelease<IShellItemArray>((__int64 *)&v17);
  return (unsigned int)OpenWithSimpleTaskItem;
}

/*
 * XREFs of IShellExtInit_Initialize @ 0x18007D608
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001ACC0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007E040 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180218D20 (-Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x180239DB4 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D1E0 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x180255B80 (-CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x18028566C (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802D6DC0 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802DB8A0 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802DBE00 (-Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x18032D8C8 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x180423030 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180461940 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804EBB40 (-Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAU.c)
 * Callees:
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180073800 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180076DA0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089950 (-QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180089970 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IShellExtInit_Initialize(
        COpenWithMenu *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  __int64 (__fastcall *v7)(COpenWithMenu *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CRegistryVerbsContextMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY); // rbx
  int v11; // eax
  __int64 (__fastcall *v12)(CRegistryVerbsContextMenu *); // rsi
  COpenWithMenu *v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = **(__int64 (__fastcall ***)(COpenWithMenu *__hidden, const struct _GUID *, void **))a1;
  if ( v7 == COpenWithMenu::QueryInterface )
    Interface = COpenWithMenu::QueryInterface(a1, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v14);
  else
    Interface = v7(a1, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v14);
  v9 = Interface;
  if ( Interface >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v14 + 24LL);
    if ( v10 == CRegistryVerbsContextMenu::Initialize )
    {
      v11 = CRegistryVerbsContextMenu::Initialize(v14, a2, a3, a4);
    }
    else if ( (char *)v10 == (char *)COpenWithMenu::Initialize )
    {
      v11 = COpenWithMenu::Initialize(v14, a2, a3, a4);
    }
    else
    {
      v11 = v10(v14, a2, a3, a4);
    }
    v9 = v11;
    v12 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v14 + 16LL);
    if ( v12 == CRegistryVerbsContextMenu::Release )
      CRegistryVerbsContextMenu::Release(v14);
    else
      v12(v14);
  }
  return v9;
}

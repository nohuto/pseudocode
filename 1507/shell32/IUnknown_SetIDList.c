/*
 * XREFs of IUnknown_SetIDList @ 0x1800C39DC
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C63F0 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180102800 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x18012ABC0 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802786D0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180287C94 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B15F0 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC46C (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x1804048B4 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     CoCreateAndInitWithIDList @ 0x1804E8BD4 (CoCreateAndInitWithIDList.c)
 * Callees:
 *     ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C3E00 (-Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_SetIDList(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, CControlPanelFolder **),
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int (*v4)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rdi
  int v5; // eax
  CControlPanelFolder *v6; // rdi
  int v7; // esi
  CControlPanelFolder *v9; // [rsp+40h] [rbp+8h] BYREF
  CControlPanelFolder *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)(**a1)(a1, &GUID_000214ea_0000_0000_c000_000000000046, &v9) < 0 )
  {
    v7 = (**a1)(a1, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v10);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v5 = (*(__int64 (__fastcall **)(CControlPanelFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 32LL))(
           v10,
           a2);
    v6 = v10;
  }
  else
  {
    v4 = *(int (**)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 32LL);
    if ( v4 == CControlPanelFolder::Initialize )
      v5 = CControlPanelFolder::Initialize(v9, a2);
    else
      v5 = ((__int64 (__fastcall *)(CControlPanelFolder *, const struct _ITEMIDLIST_ABSOLUTE *))v4)(v9, a2);
    v6 = v9;
  }
  v7 = v5;
  (*(void (__fastcall **)(CControlPanelFolder *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}

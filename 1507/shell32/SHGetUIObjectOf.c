/*
 * XREFs of SHGetUIObjectOf @ 0x1800B563C
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18006DF10 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801F6594 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180217E6C (SHGetAssocKeysForIDList.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DCF0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802D6DC0 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18039BCBC (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180423E28 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18042BF40 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180046880 (SHBindToFolderIDListParentEx.c)
 *     SHGetUIObjectOfItem @ 0x1800B56DC (SHGetUIObjectOfItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetUIObjectOf(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // esi
  LPCITEMIDLIST v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = SHGetUIObjectOfItem(v9, v8, 0LL, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}

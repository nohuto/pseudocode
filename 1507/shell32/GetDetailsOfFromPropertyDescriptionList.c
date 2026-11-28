/*
 * XREFs of GetDetailsOfFromPropertyDescriptionList @ 0x1804F1E80
 * Callers:
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180391340 (-GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803F4FA0 (-GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetDetailsOfFromPropertyDescription @ 0x1804F1D94 (GetDetailsOfFromPropertyDescription.c)
 */

__int64 __fastcall GetDetailsOfFromPropertyDescriptionList(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int DetailsOfFromPropertyDescription; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  DetailsOfFromPropertyDescription = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                                       a1,
                                       a2,
                                       &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                       &v6);
  if ( DetailsOfFromPropertyDescription >= 0 )
  {
    DetailsOfFromPropertyDescription = GetDetailsOfFromPropertyDescription(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)DetailsOfFromPropertyDescription;
}

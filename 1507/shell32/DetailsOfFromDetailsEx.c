/*
 * XREFs of DetailsOfFromDetailsEx @ 0x1804F0DCC
 * Callers:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802B81E0 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802C88C0 (-GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180302EE0 (-GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18035A570 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180391340 (-GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall DetailsOfFromDetailsEx(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT v7; // ebx
  PROPVARIANT pPropVar; // [rsp+30h] [rbp-298h] BYREF
  VARIANT pVar; // [rsp+48h] [rbp-280h] BYREF
  PROPERTYKEY propkey; // [rsp+60h] [rbp-268h] BYREF
  WCHAR pwszText[264]; // [rsp+80h] [rbp-248h] BYREF

  *(_DWORD *)(a4 + 8) = 2;
  *(_BYTE *)(a4 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)a1 + 152LL))(a1, a3, &propkey);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
           a1,
           a2,
           &propkey,
           &pVar);
    if ( v7 >= 0 )
    {
      v7 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v7 >= 0 )
      {
        v7 = PSFormatForDisplay(&propkey, &pPropVar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a4 + 8) = 0;
          v7 = SHStrDupW(pwszText, (LPWSTR *)(a4 + 16));
        }
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
  }
  return (unsigned int)v7;
}

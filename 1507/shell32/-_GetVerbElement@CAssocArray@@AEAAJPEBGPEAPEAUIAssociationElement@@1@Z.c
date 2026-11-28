/*
 * XREFs of ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x1800776E0 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_2b7790fab403b7cd17733b1822b1387b_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2b7790fab403b7cd17733b1822b1387b_@@@Z @ 0x18040FC94 (--$_QueryAllElements@V_lambda_2b7790fab403b7cd17733b1822b1387b_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2d84f5d034445f580fec259fb94e9b62_@@@Z @ 0x18040FE60 (--$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@Z @ 0x18041002C (--$_QueryAllElements@V_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_e98b01c12770fa3f523e3a527e948017_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_e98b01c12770fa3f523e3a527e948017_@@@Z @ 0x1804101F8 (--$_QueryAllElements@V_lambda_e98b01c12770fa3f523e3a527e948017_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180410540 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x18002E9F0 (--1-$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410BC0 (-_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x180410DDC (-_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_GetVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  int CachedVerbElement; // esi
  __int64 v9; // rdi
  struct IAssociationElement *v10; // rax
  struct IAssociationElement *v12; // [rsp+30h] [rbp-28h] BYREF
  CAssocList::CAssocListEnum *v13; // [rsp+38h] [rbp-20h] BYREF

  CachedVerbElement = CAssocArray::_GetCachedVerbElement(this, a2, a3, a4);
  if ( CachedVerbElement < 0 )
  {
    v9 = *((_QWORD *)this + 4);
    v13 = 0LL;
    if ( (*(int (__fastcall **)(__int64, CAssocList::CAssocListEnum **))(*(_QWORD *)v9 + 24LL))(v9, &v13) >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(CAssocList::CAssocListEnum *))(*(_QWORD *)v13 + 24LL))(v13) )
      {
        v12 = 0LL;
        if ( (*(int (__fastcall **)(CAssocList::CAssocListEnum *, GUID *, struct IAssociationElement **))(*(_QWORD *)v13 + 32LL))(
               v13,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v12) >= 0 )
        {
          CachedVerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, const unsigned __int16 *, GUID *, struct IAssociationElement **))(*(_QWORD *)v12 + 64LL))(
                                v12,
                                35651598LL,
                                a2,
                                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                a3);
          if ( CachedVerbElement >= 0 )
          {
            CAssocArray::_SetCachedVerbElement(this, a2, *a3, v12);
            if ( a4 )
            {
              v10 = v12;
              v12 = 0LL;
              *a4 = v10;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
            break;
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
      }
    }
    ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(&v13);
  }
  return (unsigned int)CachedVerbElement;
}

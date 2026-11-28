/*
 * XREFs of ??$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2d84f5d034445f580fec259fb94e9b62_@@@Z @ 0x18040FE60
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180410450 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 *     ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180410910 (-QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x1804109D4 (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_2d84f5d034445f580fec259fb94e9b62_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int VerbElement; // esi
  struct IAssociationElement *v8; // r15
  int v9; // eax
  struct IAssociationElement *v11; // [rsp+20h] [rbp-28h] BYREF
  struct IAssociationElement *v12; // [rsp+28h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v11, &v12);
    if ( VerbElement >= 0 )
    {
      v8 = v12;
      if ( (a2 & 0x4000000) != 0 )
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v12 + 56LL))(
               v12,
               a2,
               a3,
               *a4);
      else
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
               v11,
               a2,
               0LL,
               *a4);
      VerbElement = v9;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v11 + 16LL))(v11);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD *, struct IAssociationElement **))(**((_QWORD **)a1 + 4) + 24LL))(
              *((_QWORD **)a1 + 4),
              &v12) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 24LL))(v12) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v12 + 32LL))(
             v12,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v11) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v11 + 56LL))(
                        v11,
                        a2,
                        a3,
                        *a4);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( VerbElement >= 0 )
          break;
      }
    }
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)VerbElement;
}

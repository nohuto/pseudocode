/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0
 * Callers:
 *     ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800032F0 (-GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x18000350C (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18002FB60 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18008AE20 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x1800047BC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180030B5C (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800318D0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800B7DC8 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180596018 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int String; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v11; // rcx
  bool v12; // sf
  __int64 v13; // rax
  const unsigned __int16 *v14; // rcx
  _QWORD *v15; // [rsp+30h] [rbp-49h] BYREF
  BOOL v16[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h]
  __int64 v19; // [rsp+50h] [rbp-29h] BYREF
  __int64 v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h]
  unsigned __int16 *v22; // [rsp+68h] [rbp-11h] BYREF
  __int64 v23; // [rsp+70h] [rbp-9h]
  __int64 v24; // [rsp+78h] [rbp-1h]

  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 176) )
    goto LABEL_2;
  *(_QWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
  v11 = *(_QWORD *)(a1 + 176);
  v17 = -1LL;
  v18 = -1LL;
  v12 = (int)QueryValueMuiString(v11, 1507328LL, 0LL, L"FriendlyTypeName", v16) < 0;
  v13 = **(_QWORD **)(a1 + 176);
  if ( v12 )
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(v13 + 32))(
                                               *(_QWORD *)(a1 + 176),
                                               0LL,
                                               0LL,
                                               a4);
  }
  else
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const wchar_t *))(v13 + 56))(
           *(_QWORD *)(a1 + 176),
           0LL,
           L"Action Protocol") < 0 )
      goto LABEL_14;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    v14 = *(const unsigned __int16 **)(a1 + 32);
    v23 = -1LL;
    v24 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(v14, &v22);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v19,
                                                 (__int64)L"%s %s",
                                                 *(_QWORD *)v16,
                                                 v22);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *a4 = v19;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_14:
      ContactServiceDisplayNameForContractId = 0;
      *a4 = *(_QWORD *)v16;
      *(_QWORD *)v16 = 0LL;
      v18 = 0LL;
      v17 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    if ( (a2 & 0x2000000) != 0 )
    {
      v15 = a4;
      String = CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>(
                 (CAssocShellElement *)(a1 - 8),
                 a2,
                 a3,
                 &v15);
    }
    else
    {
      String = CAssocElement::QueryString(a1);
    }
    ContactServiceDisplayNameForContractId = String;
    if ( String < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(a1 - 8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}

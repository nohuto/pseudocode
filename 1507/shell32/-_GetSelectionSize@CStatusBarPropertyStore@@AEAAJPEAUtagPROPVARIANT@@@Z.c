/*
 * XREFs of ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803E7468
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18002178C (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x1803E7628 (-_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectionSize(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2)
{
  int IsPropertyCommonToAllItems; // ebx
  __int64 v5; // rdi
  bool v7; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&a2->fmtid.Data1 = 0LL;
  *(_QWORD *)a2->fmtid.Data4 = 0LL;
  *(_QWORD *)&a2->pid = 0LL;
  IsPropertyCommonToAllItems = -2147467259;
  if ( *((_QWORD *)this + 6) )
  {
    IsPropertyCommonToAllItems = CStatusBarPropertyStore::_IsPropertyCommonToAllItems(this, a2, &v7);
    if ( IsPropertyCommonToAllItems >= 0 )
    {
      if ( !v7 )
        IsPropertyCommonToAllItems = -2147467259;
      if ( IsPropertyCommonToAllItems >= 0 )
      {
        v5 = *((_QWORD *)this + 6);
        v8 = 0LL;
        IsPropertyCommonToAllItems = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)v5 + 32LL))(
                                       v5,
                                       96LL,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v8);
        if ( IsPropertyCommonToAllItems >= 0 )
          IsPropertyCommonToAllItems = (*(__int64 (__fastcall **)(volatile signed __int32 *, const PROPERTYKEY *, const struct _tagpropertykey *))(*(_QWORD *)v8 + 40LL))(
                                         v8,
                                         &PKEY_Size,
                                         a2);
        ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v8);
      }
    }
  }
  return (unsigned int)IsPropertyCommonToAllItems;
}

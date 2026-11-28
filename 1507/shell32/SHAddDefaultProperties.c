/*
 * XREFs of SHAddDefaultProperties @ 0x1802531C4
 * Callers:
 *     SHCreateDefaultPropertiesOp @ 0x1802533C0 (SHCreateDefaultPropertiesOp.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804A1D0C (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180252EA8 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 *     GetKeyArrayFromPropertyList @ 0x1804E95FC (GetKeyArrayFromPropertyList.c)
 */

__int64 __fastcall SHAddDefaultProperties(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        struct IPropertyChangeArray *a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int KeyArrayFromPropertyList; // ebx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  struct IPropertyStore *v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  v2 = *a1;
  v8 = 0LL;
  KeyArrayFromPropertyList = (*v2)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v8);
  if ( KeyArrayFromPropertyList >= 0 )
  {
    v10 = 0LL;
    KeyArrayFromPropertyList = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v8 + 88LL))(
                                 v8,
                                 &PKEY_PropList_SetDefaultsFor,
                                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                 &v10);
    if ( KeyArrayFromPropertyList >= 0 )
    {
      KeyArrayFromPropertyList = GetKeyArrayFromPropertyList(v10, &hMem, &v6);
      if ( KeyArrayFromPropertyList >= 0 )
      {
        v9 = 0LL;
        KeyArrayFromPropertyList = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v8 + 80LL))(
                                     v8,
                                     hMem,
                                     v6,
                                     2LL,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v9);
        if ( KeyArrayFromPropertyList >= 0 )
          KeyArrayFromPropertyList = AddDefaultProperties((__int64)hMem, v6, v9, a2);
        LocalFree(hMem);
        ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)&v9);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)KeyArrayFromPropertyList;
}

/*
 * XREFs of ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804A4C60
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804A4F78 (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(
        CCopyMoveToEnumeration *this,
        struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  struct IShellItemVtbl *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  DWORD Status[2]; // [rsp+48h] [rbp-20h]

  lpVtbl = a2->lpVtbl;
  v11 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v11 + 112LL))(
           v11,
           &PKEY_NamespaceCLSID,
           &v13);
    if ( v5 >= 0 )
    {
      v6 = v13 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( v13 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
        v6 = *(_QWORD *)Status - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( !v6 )
        goto LABEL_14;
      v7 = v13 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
      if ( v13 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
        v7 = *(_QWORD *)Status - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
      if ( !v7 )
        goto LABEL_14;
      if ( !*((_BYTE *)this + 12) )
        goto LABEL_13;
      v8 = v13 - *(_QWORD *)&CLSID_RecycleBin.Data1;
      if ( v13 == *(_QWORD *)&CLSID_RecycleBin.Data1 )
        v8 = *(_QWORD *)Status - *(_QWORD *)CLSID_RecycleBin.Data4;
      if ( v8 )
      {
LABEL_13:
        v9 = a2->lpVtbl;
        v12 = 0LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v9->BindToHandler)(
               a2,
               0LL,
               &BHID_SFUIObject,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v12);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
      }
      else
      {
LABEL_14:
        v5 = -2147467259;
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v5;
}

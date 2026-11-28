/*
 * XREFs of ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E108
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x18023C180 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x18023C6D0 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z @ 0x18023E55C (-_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadDWORDDef @ 0x18014F900 (SHPropertyBag_ReadDWORDDef.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x180238148 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E320 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 */

__int64 __fastcall _QueryConnectionAndDisplayState(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        DWORD *a3,
        DWORD *a4,
        int *a5)
{
  unsigned int v5; // r15d
  unsigned int v10; // esi
  int ContainedLocationsFromSite; // eax
  int v12; // r14d
  int v14; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItemArray *v16; // [rsp+38h] [rbp-30h] BYREF
  struct IShellItem *v17; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-20h] BYREF

  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  ppvOut = 0LL;
  v10 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_CommandsPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadDWORDDef((IPropertyBag *)ppvOut, L"CscConnectState", a3, 0);
    SHPropertyBag_ReadDWORDDef((IPropertyBag *)ppvOut, L"CscOfflineReason", a4, 0);
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"CscDisplayState", a5, 0);
  }
  if ( !*a3 || !*a4 )
  {
    v16 = 0LL;
    if ( a2 )
      ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
                                     a2,
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     &v16);
    else
      ContainedLocationsFromSite = GetContainedLocationsFromSite(a1, &v16);
    v10 = ContainedLocationsFromSite;
    if ( ContainedLocationsFromSite >= 0 )
    {
      v12 = 1;
      v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v18);
      v10 = v14;
      if ( v14 >= 0 )
      {
        do
        {
          if ( v5 >= v18 )
            break;
          v17 = 0LL;
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v16->lpVtbl->GetItemAt)(
                 v16,
                 v5,
                 &v17) >= 0
            && (int)_QueryConnectionAndDisplayStateFromItem(
                      v17,
                      (enum tagOFFLINEFILES_CONNECT_STATE *)a3,
                      (enum tagOFFLINEFILES_OFFLINE_REASON *)a4,
                      a5) >= 0
            && *a3
            && *a4
            && *a5 == 1 )
          {
            v12 = 0;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
          ++v5;
        }
        while ( v12 );
        v10 = v14;
        if ( ppvOut )
        {
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscConnectState", *a3);
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", *a4);
          PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", *a5);
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  }
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&ppvOut);
  return v10;
}

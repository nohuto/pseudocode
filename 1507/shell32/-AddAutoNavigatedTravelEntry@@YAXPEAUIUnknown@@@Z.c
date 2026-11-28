/*
 * XREFs of ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x1805033D8
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802854B4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180503748 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

void __fastcall AddAutoNavigatedTravelEntry(IUnknown *punk)
{
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v3; // [rsp+40h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-C0h] BYREF
  int (__fastcall ***v5)(_QWORD, GUID *, IPropertyBag **); // [rsp+50h] [rbp-B8h] BYREF
  void *v6[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR value[264]; // [rsp+68h] [rbp-A0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v3 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v3) >= 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(punk, 0LL) )
      {
LABEL_7:
        v5 = 0LL;
        if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, GUID *, IPropertyBag **)))(*(_QWORD *)v3 + 56LL))(
               v3,
               ppvOut,
               0LL,
               &v5) >= 0 )
        {
          propBag = 0LL;
          if ( (**v5)(v5, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag) >= 0 )
          {
            PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
            v6[0] = 0LL;
            if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, v6) >= 0
              && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v6[0] + 40LL))(v6[0], value, 260LL) >= 0 )
            {
              PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
          }
          ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&propBag);
        }
        IUnknown_Exec(ppvOut, &CGID_Explorer, 94LL, 0LL, 0LL, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
        goto LABEL_15;
      }
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, ppvOut, 0LL) >= 0
        && (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, ppvOut, 0LL) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut);
        goto LABEL_7;
      }
    }
LABEL_15:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}

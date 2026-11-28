/*
 * XREFs of ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180540C9C
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x180198280 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801E106C (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall MarkCurrentTravelEntryAutoNavigated(IUnknown *punk)
{
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  void *v4; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v5)(_QWORD, GUID *, IPropertyBag **); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v6[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR value[264]; // [rsp+60h] [rbp-A0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v6[0] = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v6) >= 0 )
    {
      v5 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, GUID *, IPropertyBag **)))(*(_QWORD *)v6[0] + 56LL))(
             v6[0],
             ppvOut,
             0LL,
             &v5) >= 0 )
      {
        propBag = 0LL;
        if ( (**v5)(v5, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag) >= 0 )
        {
          PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
          v4 = 0LL;
          if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &v4) >= 0
            && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v4 + 40LL))(v4, value, 260LL) >= 0 )
          {
            PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
          }
          ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&v4);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&propBag);
      }
      ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&v5);
    }
    ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(v6);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&ppvOut);
}

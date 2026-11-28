/*
 * XREFs of ?SetSite@CXElementModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1803E11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CXElementModuleInner::SetSite(CXElementModuleInner *this, struct IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_PerLayoutPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*((_QWORD *)this + 8) )
      IUnknown_QueryService(
        a2,
        (const GUID *const)&SID_SExplorerFrame,
        &GUID_e2d2f506_0441_46af_83f9_c51458e3a19e,
        (void **)this + 8);
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}

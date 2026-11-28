/*
 * XREFs of ?SetSite@CXElementModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1803ABEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::SetSite(CXElementModuleInner *this, struct IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    ppvOut = 0LL;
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
        &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
        &GUID_e2d2f506_0441_46af_83f9_c51458e3a19e,
        (void **)this + 8);
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}

/*
 * XREFs of GetSearchText @ 0x18030CEF8
 * Callers:
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030C010 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetSearchText(IUnknown *a1, _WORD *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, (const GUID *const)&SID_SNavBar, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &OID_OSearchControl,
           &GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v5 + 96LL))(v5, a2, 2084LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}

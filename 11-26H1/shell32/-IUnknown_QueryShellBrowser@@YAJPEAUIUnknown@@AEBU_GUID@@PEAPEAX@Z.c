/*
 * XREFs of ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6920
 * Callers:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FDC68 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D494 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802F0AE0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18051A0D0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800E1B94 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_QueryShellBrowser(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT ServiceObject; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  ServiceObject = -2147467259;
  if ( a1 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           a1,
           &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
           &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
           &ppvOut) < 0 )
    {
      ServiceObject = IUnknown_QueryServiceObject(
                        a1,
                        &IID_ICommDlgBrowser,
                        &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                        a2,
                        a3);
      if ( ServiceObject < 0 )
        return (unsigned int)IUnknown_QueryService(a1, (const GUID *const)&SID_STopLevelBrowser, a2, a3);
    }
    else
    {
      punk = 0LL;
      ServiceObject = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 104LL))(
                        ppvOut,
                        &GUID_00020400_0000_0000_c000_000000000046,
                        &punk);
      if ( ServiceObject >= 0 )
      {
        ServiceObject = IUnknown_QueryService(punk, &IID_IShellBrowser, a2, a3);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)ServiceObject;
}

/*
 * XREFs of ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x1801F3790
 * Callers:
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18031CFA0 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x18031D300 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryContinueOnSite(struct IUnknown *a1)
{
  unsigned int ShouldContinue; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ShouldContinue = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IQueryContinue, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue((struct IQueryContinue *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return ShouldContinue;
}

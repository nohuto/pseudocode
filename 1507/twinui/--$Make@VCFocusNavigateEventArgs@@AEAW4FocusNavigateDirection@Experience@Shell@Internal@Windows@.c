/*
 * XREFs of ??$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFocusNavigateEventArgs@@@12@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18024E4D8
 * Callers:
 *     ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18024F01C (-FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Interna.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801052F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFocusNavigateEventArgs@@QEAA@W4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18024E62C (--0CFocusNavigateEventArgs@@QEAA@W4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z.c)
 */

volatile signed __int64 **__fastcall Microsoft::WRL::Details::Make<CFocusNavigateEventArgs,enum Windows::Internal::Shell::Experience::FocusNavigateDirection &>(
        volatile signed __int64 **a1,
        unsigned int *a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CFocusNavigateEventArgs::CFocusNavigateEventArgs(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        *a1,
        v5);
    *a1 = (volatile signed __int64 *)v6;
  }
  return a1;
}

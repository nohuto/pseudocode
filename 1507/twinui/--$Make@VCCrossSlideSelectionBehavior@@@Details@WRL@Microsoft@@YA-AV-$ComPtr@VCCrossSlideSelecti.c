/*
 * XREFs of ??$Make@VCCrossSlideSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCrossSlideSelectionBehavior@@@12@XZ @ 0x180364440
 * Callers:
 *     ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0 (-SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV-$CSafeElementPtr@VElement@DirectUI@@@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027EB80 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_18027EB80.c)
 *     ??0CCrossSlideSelectionBehavior@@QEAA@XZ @ 0x180348F94 (--0CCrossSlideSelectionBehavior@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CCrossSlideSelectionBehavior>(__int64 *a1)
{
  CCrossSlideSelectionBehavior *v2; // rax
  volatile int *v3; // rdx
  CCrossSlideSelectionBehavior *v4; // rdi

  *a1 = 0LL;
  v2 = (CCrossSlideSelectionBehavior *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CCrossSlideSelectionBehavior::CCrossSlideSelectionBehavior(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}

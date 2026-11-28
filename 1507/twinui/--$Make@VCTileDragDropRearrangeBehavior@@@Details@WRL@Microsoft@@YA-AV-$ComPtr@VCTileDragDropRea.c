/*
 * XREFs of ??$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropRearrangeBehavior@@@12@XZ @ 0x1803451E4
 * Callers:
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027EB80 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_18027EB80.c)
 *     ??0CTileRearrangeBehavior@@QEAA@XZ @ 0x180343D64 (--0CTileRearrangeBehavior@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CTileDragDropRearrangeBehavior>(__int64 *a1)
{
  CTileRearrangeBehavior *v2; // rax
  CTileRearrangeBehavior *v3; // rbx
  volatile int *v4; // rdx

  *a1 = 0LL;
  v2 = (CTileRearrangeBehavior *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    CTileRearrangeBehavior::CTileRearrangeBehavior(v2);
    *((_WORD *)v3 + 108) = 257;
    *(_QWORD *)v3 = &CTileDragDropRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
    *((_QWORD *)v3 + 2) = &CTileDragDropRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v3 + 28) = 0LL;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v4);
    *a1 = (__int64)v3;
  }
  return a1;
}

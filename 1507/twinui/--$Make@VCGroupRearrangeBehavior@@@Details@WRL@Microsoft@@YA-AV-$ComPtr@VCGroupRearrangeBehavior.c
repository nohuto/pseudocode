/*
 * XREFs of ??$Make@VCGroupRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGroupRearrangeBehavior@@@12@XZ @ 0x1802E4E9C
 * Callers:
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x18027DF34 (--0CRearrangeBehavior@@QEAA@XZ.c)
 */

CRearrangeBehavior **__fastcall Microsoft::WRL::Details::Make<CGroupRearrangeBehavior>(CRearrangeBehavior **a1)
{
  CRearrangeBehavior *v2; // rax
  CRearrangeBehavior *v3; // rbx

  *a1 = 0LL;
  v2 = (CRearrangeBehavior *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    CRearrangeBehavior::CRearrangeBehavior(v2);
    *((_BYTE *)v3 + 126) = 1;
    *(_QWORD *)v3 = &CGroupRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
    *((_QWORD *)v3 + 2) = &CGroupRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( *a1 )
      (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

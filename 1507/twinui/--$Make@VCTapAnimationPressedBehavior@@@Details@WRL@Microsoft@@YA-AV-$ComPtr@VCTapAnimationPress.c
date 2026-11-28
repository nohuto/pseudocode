/*
 * XREFs of ??$Make@VCTapAnimationPressedBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAnimationPressedBehavior@@@12@XZ @ 0x180453A98
 * Callers:
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

WrlIDuiBehaviorImpl **__fastcall Microsoft::WRL::Details::Make<CTapAnimationPressedBehavior>(WrlIDuiBehaviorImpl **a1)
{
  WrlIDuiBehaviorImpl *v2; // rax
  WrlIDuiBehaviorImpl *v3; // rbx

  *a1 = 0LL;
  v2 = (WrlIDuiBehaviorImpl *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v2);
    *(_QWORD *)v3 = &CTapAnimationPressedBehavior::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

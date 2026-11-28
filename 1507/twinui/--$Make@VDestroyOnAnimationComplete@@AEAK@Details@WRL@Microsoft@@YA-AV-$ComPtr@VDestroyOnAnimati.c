/*
 * XREFs of ??$Make@VDestroyOnAnimationComplete@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDestroyOnAnimationComplete@@@12@AEAK@Z @ 0x18042F9BC
 * Callers:
 *     ?_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z @ 0x18043485C (-_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z.c)
 *     ?CommitLocationTitle@CNavigationBar@@UEAAJXZ @ 0x180440F40 (-CommitLocationTitle@CNavigationBar@@UEAAJXZ.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

WrlIDuiBehaviorImpl **__fastcall Microsoft::WRL::Details::Make<DestroyOnAnimationComplete,unsigned long &>(
        WrlIDuiBehaviorImpl **a1,
        int *a2)
{
  WrlIDuiBehaviorImpl *v4; // rax
  WrlIDuiBehaviorImpl *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = (WrlIDuiBehaviorImpl *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v4);
    *((_DWORD *)v5 + 4) = v6;
    *(_QWORD *)v5 = &DestroyOnAnimationComplete::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

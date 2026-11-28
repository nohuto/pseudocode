/*
 * XREFs of ??$Make@VRestrictAutoCompleteBounds@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRestrictAutoCompleteBounds@@@12@XZ @ 0x18040F814
 * Callers:
 *     ?CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x180414100 (-CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RestrictAutoCompleteBounds@@QEAA@XZ @ 0x18041138C (--0RestrictAutoCompleteBounds@@QEAA@XZ.c)
 */

RestrictAutoCompleteBounds **__fastcall Microsoft::WRL::Details::Make<RestrictAutoCompleteBounds>(
        RestrictAutoCompleteBounds **a1)
{
  RestrictAutoCompleteBounds *v2; // rax
  RestrictAutoCompleteBounds *v3; // rbp

  *a1 = 0LL;
  v2 = (RestrictAutoCompleteBounds *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = RestrictAutoCompleteBounds::RestrictAutoCompleteBounds(v2);
    if ( *a1 )
      (*(void (__fastcall **)(RestrictAutoCompleteBounds *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

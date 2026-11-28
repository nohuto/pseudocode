/*
 * XREFs of ??$Make@VActionButtonPropertyChangedETWFirer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VActionButtonPropertyChangedETWFirer@@@12@XZ @ 0x18040F698
 * Callers:
 *     ?CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x180414100 (-CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

WrlIDuiBehaviorImpl **__fastcall Microsoft::WRL::Details::Make<ActionButtonPropertyChangedETWFirer>(
        WrlIDuiBehaviorImpl **a1)
{
  WrlIDuiBehaviorImpl *v2; // rax
  WrlIDuiBehaviorImpl *v3; // rbx

  *a1 = 0LL;
  v2 = (WrlIDuiBehaviorImpl *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v2);
    *(_QWORD *)v3 = &ActionButtonPropertyChangedETWFirer::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

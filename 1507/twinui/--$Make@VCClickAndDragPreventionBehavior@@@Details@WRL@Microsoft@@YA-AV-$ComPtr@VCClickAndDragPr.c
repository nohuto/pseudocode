/*
 * XREFs of ??$Make@VCClickAndDragPreventionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClickAndDragPreventionBehavior@@@12@XZ @ 0x1801319E0
 * Callers:
 *     ?Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18011EA90 (-Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180131AAC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@VNil@Details@23@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CClickAndDragPreventionBehavior>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx

  *a1 = 0LL;
  v2 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *(_QWORD *)v3 = &CClickAndDragPreventionBehavior::`vftable';
    *(_QWORD *)(v3 + 28) = 0LL;
    v3[36] = 0;
    *((_DWORD *)v3 + 6) = GetSystemMetrics(68) + 12;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

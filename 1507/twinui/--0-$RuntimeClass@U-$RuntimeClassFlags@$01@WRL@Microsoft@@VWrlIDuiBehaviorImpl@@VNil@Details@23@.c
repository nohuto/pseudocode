/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180131AAC
 * Callers:
 *     ??$Make@VCClickAndDragPreventionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClickAndDragPreventionBehavior@@@12@XZ @ 0x1801319E0 (--$Make@VCClickAndDragPreventionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCClickAndDragPr.c)
 *     ??$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScaledBehavior@@@12@XZ @ 0x1802E4FB0 (--$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCScaledBehavior@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCHostedDesktopThumbnailBehavior@@V1@PEAUIServiceProvider@@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVCHostedDesktopThumbnailBehavior@@$$QEAPEAUIServiceProvider@@AEAPEAUHWND__@@AEAH@Z @ 0x180453B20 (--$MakeAndInitialize@VCHostedDesktopThumbnailBehavior@@V1@PEAUIServiceProvider@@AEAPEAUHWND__@@A.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

WrlIDuiBehaviorImpl *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        WrlIDuiBehaviorImpl *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)a1 + 5) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

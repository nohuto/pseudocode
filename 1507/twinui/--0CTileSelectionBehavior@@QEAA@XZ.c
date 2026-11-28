/*
 * XREFs of ??0CTileSelectionBehavior@@QEAA@XZ @ 0x180354F2C
 * Callers:
 *     ??$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileSelectionBehavior@@@12@XZ @ 0x180345260 (--$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileSelectionBehavior@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18027DEC4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@.c)
 */

CTileSelectionBehavior *__fastcall CTileSelectionBehavior::CTileSelectionBehavior(CTileSelectionBehavior *this)
{
  CTileSelectionBehavior *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CTileSelectionBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &CTileSelectionBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = &CTileSelectionBehavior::s_spAlwaysNull;
  *((_QWORD *)this + 8) = &CTileSelectionBehavior::s_spAlwaysNull;
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}

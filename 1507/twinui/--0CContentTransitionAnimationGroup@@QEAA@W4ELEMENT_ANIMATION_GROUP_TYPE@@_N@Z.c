/*
 * XREFs of ??0CContentTransitionAnimationGroup@@QEAA@W4ELEMENT_ANIMATION_GROUP_TYPE@@_N@Z @ 0x18030072C
 * Callers:
 *     CContentTransitionElementAnimationGroup_Create @ 0x180300E58 (CContentTransitionElementAnimationGroup_Create.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIElementAnimationGroup@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180120374 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIElementAnimationGroup@@VNil@Details@.c)
 */

__int64 __fastcall CContentTransitionAnimationGroup::CContentTransitionAnimationGroup(__int64 a1, int a2, char a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IElementAnimationGroup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IElementAnimationGroup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &CContentTransitionAnimationGroup::`vftable';
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)(a1 + 56) = a3;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 68) = 31LL;
  *(_BYTE *)(a1 + 88) = 0;
  return a1;
}

/*
 * XREFs of ??0CTileTapBehavior@@QEAA@W4TAP_ANIMATION_TYPE@@W4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x18057E3F8
 * Callers:
 *     ??$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileTapBehavior@@@12@$$QEAW4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x1802DCF58 (--$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 */

__int64 __fastcall CTileTapBehavior::CTileTapBehavior(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl((WrlIDuiBehaviorImpl *)a1);
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)a1 = &CTileTapBehavior::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  result = a1;
  *(_BYTE *)(a1 + 26) = 1;
  *(_DWORD *)(a1 + 36) = a3;
  return result;
}

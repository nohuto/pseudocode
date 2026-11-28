/*
 * XREFs of ??0CTileActivateBehavior@@QEAA@W4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x18034DF10
 * Callers:
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803422B4 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 */

__int64 __fastcall CTileActivateBehavior::CTileActivateBehavior(__int64 a1, int a2)
{
  __int64 result; // rax

  WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl((WrlIDuiBehaviorImpl *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &CTileActivateBehavior::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 24) = a2;
  *(_BYTE *)(a1 + 28) = 0;
  return result;
}

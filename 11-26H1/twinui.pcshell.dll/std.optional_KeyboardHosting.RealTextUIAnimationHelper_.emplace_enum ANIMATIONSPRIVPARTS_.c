/*
 * XREFs of ??$emplace@W4ANIMATIONSPRIVPARTS@@@?$optional@VRealTextUIAnimationHelper@KeyboardHosting@@@std@@QEAAAEAVRealTextUIAnimationHelper@KeyboardHosting@@$$QEAW4ANIMATIONSPRIVPARTS@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ?reset@?$_Optional_destruct_base@VRealTextUIAnimationHelper@KeyboardHosting@@$0A@@std@@QEAAXXZ
 */

__int64 __fastcall std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax

  std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::reset((KeyboardHosting::RealTextUIAnimationHelper *)a1);
  *(_DWORD *)(a1 + 12) = *a2;
  result = a1;
  *(_QWORD *)a1 = &KeyboardHosting::RealTextUIAnimationHelper::`vftable';
  *(_BYTE *)(a1 + 8) = 0;
  *(GUID *)(a1 + 16) = GUID_NULL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}

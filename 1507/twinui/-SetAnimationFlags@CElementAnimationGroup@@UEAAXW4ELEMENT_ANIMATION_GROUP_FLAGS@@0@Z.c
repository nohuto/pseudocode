/*
 * XREFs of ?SetAnimationFlags@CElementAnimationGroup@@UEAAXW4ELEMENT_ANIMATION_GROUP_FLAGS@@0@Z @ 0x1801541D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementAnimationGroup::SetAnimationFlags(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 204) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 204) = result;
  return result;
}

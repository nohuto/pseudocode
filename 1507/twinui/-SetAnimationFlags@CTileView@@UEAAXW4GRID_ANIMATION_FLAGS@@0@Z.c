/*
 * XREFs of ?SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z @ 0x180062A70
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?OnHostHiding@CStartMenuHost@@UEAAXXZ @ 0x180121970 (-OnHostHiding@CStartMenuHost@@UEAAXXZ.c)
 *     ?OnHostHidden@CStartMenuHost@@UEAAXXZ @ 0x180121A90 (-OnHostHidden@CStartMenuHost@@UEAAXXZ.c)
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::SetAnimationFlags(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 456) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 456) = result;
  return result;
}

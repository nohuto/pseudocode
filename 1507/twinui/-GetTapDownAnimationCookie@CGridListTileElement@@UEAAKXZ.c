/*
 * XREFs of ?GetTapDownAnimationCookie@CGridListTileElement@@UEAAKXZ @ 0x180358DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::GetTapDownAnimationCookie(CGridListTileElement *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 12);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 44);
  return result;
}

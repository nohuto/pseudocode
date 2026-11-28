/*
 * XREFs of ?GetTapDownAnimationCookie@CTileElement@@UEAAKXZ @ 0x18034BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileElement::GetTapDownAnimationCookie(CTileElement *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 14);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 44);
  return result;
}

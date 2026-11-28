/*
 * XREFs of ?HasDeletes@CElementAnimationGroup@@UEAA_NXZ @ 0x1802FE060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementAnimationGroup::HasDeletes(CElementAnimationGroup *this)
{
  __int64 result; // rax
  _DWORD *v2; // rdx

  if ( (*((_DWORD *)this + 12) & 0xFFFFFFF) != 0 )
    return 1LL;
  result = 0LL;
  if ( *((_QWORD *)this + 27) )
    return 1LL;
  v2 = (_DWORD *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    if ( *v2 )
      return 1LL;
  }
  if ( *((_DWORD *)this + 18) )
    return 1LL;
  return result;
}

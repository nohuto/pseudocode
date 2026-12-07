/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z
 * Callees:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStaticPropertyControl::SetFont(CStaticPropertyControl *this, HFONT a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = CPropertyControlBase::SetFont(this, a2);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
    {
      return (*(__int64 (__fastcall **)(__int64, HFONT))(*(_QWORD *)v5 + 48LL))(v5, a2);
    }
  }
  return result;
}

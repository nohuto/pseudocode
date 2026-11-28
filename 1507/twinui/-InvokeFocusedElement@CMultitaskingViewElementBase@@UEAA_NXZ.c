/*
 * XREFs of ?InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180393C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::InvokeFocusedElement(CMultitaskingViewElementBase *this)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
    return (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 304LL))(this);
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 312LL))(*((_QWORD *)this + 20));
  if ( !(_BYTE)result )
    return (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 304LL))(this);
  return result;
}

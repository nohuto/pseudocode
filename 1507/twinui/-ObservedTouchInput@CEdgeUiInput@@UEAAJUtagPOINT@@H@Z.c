/*
 * XREFs of ?ObservedTouchInput@CEdgeUiInput@@UEAAJUtagPOINT@@H@Z @ 0x18024C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedTouchInput(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 5);
  result = 0LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 5), a2);
  return result;
}

/*
 * XREFs of ?VerifyOperation@CAppLayoutOperation@@UEAAJXZ @ 0x180570B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::VerifyOperation(CAppLayoutOperation *this)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 2);
  if ( !v1 || !*((_QWORD *)this + 3) )
    return 2147647529LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 192LL))(*((_QWORD *)this + 2));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 192LL))(*((_QWORD *)this + 3));
  return result;
}

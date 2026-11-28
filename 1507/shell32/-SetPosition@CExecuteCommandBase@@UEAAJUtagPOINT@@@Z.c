/*
 * XREFs of ?SetPosition@CExecuteCommandBase@@UEAAJUtagPOINT@@@Z @ 0x180165AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteCommandBase::SetPosition(CExecuteCommandBase *this, struct tagPOINT a2)
{
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 36) = a2;
  result = 0LL;
  *((_DWORD *)this + 7) |= 8u;
  return result;
}

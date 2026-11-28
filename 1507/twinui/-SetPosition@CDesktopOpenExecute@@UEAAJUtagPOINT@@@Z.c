/*
 * XREFs of ?SetPosition@CDesktopOpenExecute@@UEAAJUtagPOINT@@@Z @ 0x180152790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopOpenExecute::SetPosition(struct tagPOINT *this, struct tagPOINT a2)
{
  __int64 result; // rax

  this[2] = a2;
  result = 0LL;
  LOBYTE(this[3].x) = 1;
  return result;
}

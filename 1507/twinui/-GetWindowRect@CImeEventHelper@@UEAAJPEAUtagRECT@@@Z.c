/*
 * XREFs of ?GetWindowRect@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z @ 0x180566730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImeEventHelper::GetWindowRect(CImeEventHelper *this, struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 152) )
    return 2147500037LL;
  *a2 = *((struct tagRECT *)this + 18);
  return result;
}

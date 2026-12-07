/*
 * XREFs of BcpGetProgressMessages
 * Callers:
 *     BgpBcInitializeCriticalMode
 * Callees:
 *     BcpFindMessage
 *     BgpFwAllocateMemory
 *     memmove
 *     wcsstr
 */

__int64 __fastcall BcpGetProgressMessages(ULONG a1, _QWORD *a2, _QWORD *a3)
{
  const wchar_t *Message; // rsi
  wchar_t *v6; // rbp
  size_t v7; // rbx
  _WORD *Memory; // rax
  _WORD *v9; // rdi

  Message = BcpFindMessage(a1);
  v6 = wcsstr(Message, L"%1");
  v7 = (char *)v6 - (char *)Message;
  Memory = (_WORD *)BgpFwAllocateMemory((char *)v6 - (char *)Message + 2);
  v9 = Memory;
  if ( !Memory )
  {
    return 3221225495LL;
  }
  memmove(Memory, Message, v7);
  *a2 = v9;
  v9[v7 >> 1] = 0;
  *a3 = v6 + 2;
  return 0LL;
}

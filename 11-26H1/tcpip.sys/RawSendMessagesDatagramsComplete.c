/*
 * XREFs of RawSendMessagesDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     RawEndSendMessages
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 result; // rax

  do
  {
    v5 = a1[11];
    v6 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    result = RawEndSendMessages(v5, v6, a3);
  }
  while ( a1 );
  return result;
}

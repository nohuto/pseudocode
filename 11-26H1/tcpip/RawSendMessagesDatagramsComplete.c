/*
 * XREFs of RawSendMessagesDatagramsComplete @ 0x140004F10
 * Callers:
 *     <none>
 * Callees:
 *     RawEndSendMessages @ 0x140006678 (RawEndSendMessages.c)
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 result; // rax

  v3 = a3;
  do
  {
    v5 = a1[11];
    v6 = a1;
    a1 = (_QWORD *)*a1;
    LOBYTE(a3) = v3;
    result = RawEndSendMessages(v5, v6, a3);
  }
  while ( a1 );
  return result;
}

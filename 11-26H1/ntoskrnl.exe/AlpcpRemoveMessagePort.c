/*
 * XREFs of AlpcpRemoveMessagePort
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpReceiveMessagePort
 * Callees:
 *     <none>
 */

__int64 __fastcall AlpcpRemoveMessagePort(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 16) != a1 )
  {
    NT_ASSERT("Message->PortQueue == PortObject");
  }
  if ( (*(_DWORD *)(a2 + 40) & 7u) - 1 > 1 )
  {
    NT_ASSERT("(AlpcpGetQueueTypeMessage(Message) == 0x00000001) || (AlpcpGetQueueTypeMessage(Message) == 0x00000002)");
  }
  if ( (*(_DWORD *)(a2 + 40) & 7) == 1 )
  {
    --*(_DWORD *)(a1 + 448);
  }
  else
  {
    --*(_DWORD *)(a1 + 452);
  }
  *(_DWORD *)(a2 + 40) &= 0xFFFFFFF8;
  *(_QWORD *)(a2 + 16) = 0LL;
  **(_QWORD **)(a2 + 8) = *(_QWORD *)a2;
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(*(_QWORD *)a2 + 8LL) = result;
  return result;
}

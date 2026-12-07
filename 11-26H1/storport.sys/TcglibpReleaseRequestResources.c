/*
 * XREFs of TcglibpReleaseRequestResources
 * Callers:
 *     TcglibpCloseSession
 *     TcglibpGetTPerProperties
 *     TcglibpOpenSession
 *     TcglibpSetMaxPacketSizes
 *     TcglibStackReset
 *     TcglibTPerReset
 * Callees:
 *     TcglibEalFreeCommand
 */

__int64 __fastcall TcglibpReleaseRequestResources(_DWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rdx
  __int64 result; // rax

  v5 = *a2;
  if ( v5 )
  {
    result = TcglibEalFreeCommand(a1, v5);
    *a2 = 0LL;
  }
  if ( *a3 )
  {
    result = TcglibEalFreeCommand(a1, *a3);
    *a3 = 0LL;
  }
  return result;
}

/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1__&DrvSampleDisplayState_
 * Callers:
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 * Callees:
 *     DrvSampleDisplayState
 *     IsRemoteConnection
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1___DrvSampleDisplayState_(
        _DWORD *a1,
        const void *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ecx

  memset(a1, 0, 0x60uLL);
  a1[10] = 1;
  a1[11] = 1;
  result = DrvSampleDisplayState((__int64)(a1 + 12));
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 15, a2, 0x10uLL);
    }
    *a1 = 6291512;
    *((_WORD *)a1 + 2) = 0x8000;
    v8 = *(unsigned int *)(W32GetUserSessionState(v6, v5, v7) + 70124);
    a1[20] = v8;
    a1[21] = (unsigned int)IsRemoteConnection(v8);
    v10 = *(_DWORD *)(W32GetUserGdiSessionState(v9) + 28);
    result = 0LL;
    a1[22] = v10;
  }
  return result;
}

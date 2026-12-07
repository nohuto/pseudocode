/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_eec6773a83b062d50a67ecbd61328116__&DxgkSampleDisplayState_
 * Callers:
 *     ?DxgkRequestDisplayRecoveryToBroker@@YAJXZ
 * Callees:
 *     DxgkSampleDisplayState
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_eec6773a83b062d50a67ecbd61328116___DxgkSampleDisplayState_(
        _DWORD *a1,
        const void *a2)
{
  __int64 v4; // rdx
  __int64 result; // rax

  memset(a1, 0, 0x68uLL);
  a1[10] = 9;
  a1[11] = 1;
  result = DxgkSampleDisplayState((__int64)(a1 + 12), v4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 15, a2, 0x10uLL);
    }
    *a1 = 6815808;
    result = 0LL;
    *((_WORD *)a1 + 2) = 0x8000;
    a1[20] = 1;
    *((_QWORD *)a1 + 11) = 0LL;
    a1[24] = 0;
  }
  return result;
}

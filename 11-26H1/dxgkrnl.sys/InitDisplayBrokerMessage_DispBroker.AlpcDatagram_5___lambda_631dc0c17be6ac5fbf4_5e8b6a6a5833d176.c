/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_631dc0c17be6ac5fbf477e976827aa54__&DxgkSampleDisplayState_
 * Callers:
 *     ?SendCachedAsyncRefreshOrientation@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     DxgkSampleDisplayState
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_631dc0c17be6ac5fbf477e976827aa54___DxgkSampleDisplayState_(
        _DWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 result; // rax

  memset(a1, 0, 0x60uLL);
  a1[10] = 5;
  a1[11] = 1;
  result = DxgkSampleDisplayState((__int64)(a1 + 12), v5);
  if ( (int)result >= 0 )
  {
    *a1 = 6291512;
    *((_WORD *)a1 + 2) = 0x8000;
    a1[20] = *(_DWORD *)(*(_QWORD *)a3 + 19108LL);
    a1[21] = *(_DWORD *)(*(_QWORD *)a3 + 19112LL);
    result = 0LL;
    a1[22] = *(_DWORD *)(*(_QWORD *)a3 + 19116LL);
  }
  return result;
}

/*
 * XREFs of DrvDxgkSendDisplayBrokerMessage
 * Callers:
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvDxgkSendDisplayBrokerMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned int v9; // esi
  __int64 DxgkWin32kInterface; // rax

  v9 = a1;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, _QWORD, __int64))(DxgkWin32kInterface
                                                                                               + 760))(
           v9,
           a2,
           0LL,
           a4,
           a5,
           0LL,
           a7);
}

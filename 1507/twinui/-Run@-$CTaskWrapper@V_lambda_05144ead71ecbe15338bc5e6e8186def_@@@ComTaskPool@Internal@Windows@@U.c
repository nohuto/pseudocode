/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180007C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x1800075CC (--$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     _lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_ @ 0x180007CC0 (_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_--_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_05144ead71ecbe15338bc5e6e8186def_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 *v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = (__int64 *)lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_(v4, a1 + 16);
  return CreationThreadDispatcher::RunSync<_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_>(v1, v2);
}

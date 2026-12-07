/*
 * XREFs of McTemplateK0hhq_EtwWriteTransfer
 * Callers:
 *     ?DelegateChainingResetAndCoalescePointerMessage@CTouchProcessor@@QEAAH_KHHHI@Z
 *     ?DelegateCoalescePointerMessage@CTouchProcessor@@QEAAH_KHHHI@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     EtwTracePointerCoalesce
 *     EtwTracePointerNoCoalesce
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0hhq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int16 a4,
        char a5,
        char a6)
{
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-50h] BYREF
  __int16 *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int16 v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v9 = 2LL;
  v8 = &v14;
  v11 = 2LL;
  v10 = &a5;
  v12 = &a6;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, &W32kControlGuid, 4u, &v7);
}

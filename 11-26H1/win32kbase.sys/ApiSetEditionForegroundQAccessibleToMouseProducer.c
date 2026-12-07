/*
 * XREFs of ApiSetEditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionForegroundQAccessibleToMouseProducer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ApiSetEditionForegroundQAccessibleToMouseProducer(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  v3 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1277);
  }
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4520LL);
  if ( v6 && v6() >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 8);
    v10 = *(_QWORD *)a1;
    v11 = v9;
    return (unsigned int)EditionForegroundQAccessibleToMouseProducer(&v10, v7, a3);
  }
  return v3;
}

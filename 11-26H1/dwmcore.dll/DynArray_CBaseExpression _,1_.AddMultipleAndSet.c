/*
 * XREFs of ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 * Callers:
 *     ?AddTriggeredAnimation@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 *     ?RegisterExpression@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<CBaseExpression *,1>::AddMultipleAndSet(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r9d
  __int64 result; // rax
  unsigned int v5; // ebx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = v2 + 1;
  if ( v2 + 1 < v2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB7u, 0LL);
    return 2147942934LL;
  }
  else if ( v3 > *(_DWORD *)(a1 + 20) )
  {
    result = DynArrayImpl<1>::AddMultipleAndSet(a1, 8u, a1, a2);
    v5 = result;
    if ( (int)result < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0xC2u, 0LL);
      return v5;
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * v2) = *a2;
    result = 0LL;
    *(_DWORD *)(a1 + 24) = v3;
  }
  return result;
}

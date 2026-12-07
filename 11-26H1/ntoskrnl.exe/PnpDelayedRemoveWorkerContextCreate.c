/*
 * XREFs of PnpDelayedRemoveWorkerContextCreate
 * Callers:
 *     PnpChainDereferenceComplete
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall PnpDelayedRemoveWorkerContextCreate(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'TpnP');
  if ( result )
  {
    result[2] = a1;
    result[1] = *(_QWORD *)(a1 + 56);
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
    }
    else
    {
      v4 = 0LL;
    }
    *result = v4;
  }
  return result;
}

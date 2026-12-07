/*
 * XREFs of PoGetProcessorIdleAccounting
 * Callers:
 *     Amd64OverflowHandlerInternal
 *     EmonOverflowHandlerInternalV1
 *     EmonOverflowHandlerInternalV2
 * Callees:
 *     <none>
 */

struct _KPRCB *__fastcall PoGetProcessorIdleAccounting(_QWORD *a1)
{
  struct _KPRCB *result; // rax

  result = KeGetCurrentPrcb();
  if ( a1 )
  {
    result = (struct _KPRCB *)result->PowerState.IdleAccounting;
    if ( result )
    {
      result = (struct _KPRCB *)*(unsigned int *)&result->LegacyNumber;
      *a1 = result;
    }
    else
    {
      *a1 = 0LL;
    }
  }
  return result;
}

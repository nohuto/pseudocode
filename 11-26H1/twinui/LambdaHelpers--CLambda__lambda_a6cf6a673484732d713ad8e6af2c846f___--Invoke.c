/*
 * XREFs of LambdaHelpers::CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f___::Invoke @ 0x1803A2AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800FAE60 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_a6cf6a673484732d713ad8e6af2c846f___::Invoke(__int64 a1, void *a2)
{
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 16) + 32LL), a2);
  return 0LL;
}

/*
 * XREFs of IofCallDriverSpecifyReturn
 * Callers:
 *     PopRequestPowerIrp
 *     VerifierPoCallDriver
 * Callees:
 *     IopfCallDriver
 *     IopPerfCallDriver
 *     IovCallDriver
 */

__int64 __fastcall IofCallDriverSpecifyReturn(__int64 *a1, IRP *a2, __int64 a3)
{
  if ( !IopDispatchCallDriver )
  {
    return IopfCallDriver((__int64)a1, a2);
  }
  if ( IopDispatchCallDriver == 3 )
  {
    return IopPerfCallDriver(a1, a2);
  }
  return IovCallDriver((ULONG_PTR)a1, a2, a3);
}
